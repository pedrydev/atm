//
// Created by Pedro Velazquez Borrero on 11/3/25.
//

#include "storage.h"

namespace atm {
    std::vector<Transaction> Storage::load(const int account) const {
        std::vector<Transaction> result;
        for (auto transaction : m_History) {
            if (transaction.account == account) {
                result.push_back(transaction);
            }
        }
        return result;
    }

    void Storage::save(const Transaction &transaction) {
        m_History.push_back(transaction);
    }

}
