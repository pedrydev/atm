//
// Created by Pedro Velazquez Borrero on 11/3/25.
//

#include "atm.h"

namespace atm {
    Atm::Atm(logging::Logger *logger, Storage *storage) {
        m_Logger = logger;
        m_Storage = storage;
    }

    void Atm::deposit(const int account, const double amount) const {
        m_Storage->save({
            .account = account,
            .type = TransactionType::Deposit,
            .amount = amount,
        });
        const std::string logMessage = "Account " + std::to_string(account) + " deposit " + std::to_string(amount);
        m_Logger->info(logMessage);
    }

    bool Atm::withdraw(const int account, const double amount) const {
        if (const double balance = getBalance(account); balance < amount) {
            const std::string logMessage = "Not enough balance in account: " + std::to_string(account) + " to withdraw: " + std::to_string(balance);
            m_Logger->error(logMessage);
            return false;
        }
        m_Storage->save({
            .account = account,
            .type = TransactionType::Withdraw,
            .amount = amount,
        });
        const std::string logMessage = "Account " + std::to_string(account) + " withdraw " + std::to_string(amount);
        m_Logger->info(logMessage);
        return true;
    }

    double Atm::getBalance(const int account) const {
        double balance {};
        for (const std::vector<Transaction> transactions = m_Storage->load(account); const auto transaction : transactions) {
            if (transaction.type == TransactionType::Deposit) {
                balance += transaction.amount;
            } else {
                balance -= transaction.amount;
            }
        }
        return balance;
    }
}
