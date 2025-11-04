//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#include "auth.h"

namespace atm::auth {
    Auth::Auth(logging::Logger* logger, Storage *storage) {
        m_Logger = logger;
        m_Storage = storage;
        m_AccountId = -1;
    }

    bool Auth::login(const std::string &accountNumber, const std::string &pin) const {
        if (!(isCardNumberValid(accountNumber) && isPinValid(pin))) {
            return false;
        }
        std::string logMessage = "Login attempt. Account: " + accountNumber.substr(12, 4);
        logMessage.append(logMessage);
        m_Logger->info(logMessage);
        if (const int account = m_Storage->find(accountNumber, pin); account > 0) {
            m_AccountId = account;
            return true;
        }
        logMessage = "Login failed";
        m_Logger->info(logMessage);
        return false;
    }

    void Auth::logout() const {
        m_AccountId = -1;
    }

    int Auth::getAccount() const {
        return m_AccountId;
    }

    bool Auth::isCardNumberValid(const std::string &number) {
        for (const auto c : number) {
            if (!isdigit(c)) {
                return false;
            }
        }
        return number.size() == 15 || number.size() == 16;
    }

    bool Auth::isPinValid(const std::string &pin) {
        for (const auto c : pin) {
            if (!isdigit(c)) {
                return false;
            }
        }
        return pin.size() == 3 || pin.size() == 4;
    }
}
