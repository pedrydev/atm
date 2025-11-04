//
// Created by Pedro Velazquez Borrero on 11/3/25.
//

#ifndef ATM_STORAGE_H
#define ATM_STORAGE_H

#include <vector>

#include "transaction.h"

namespace atm {
    class Storage {
    public:
        [[nodiscard]] std::vector<Transaction> load(int account) const;
        void save(const Transaction &transaction);
    private:
        std::vector<Transaction> m_History;
    };
}


#endif //ATM_STORAGE_H