//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#ifndef ATMNET_STORAGE_H
#define ATMNET_STORAGE_H
#include <vector>

#include "account.h"

namespace atm::auth {
    class Storage final {
    public:
        Storage();
        [[nodiscard]] int find(std::string cardNumber, std::string pin) const;
    private:
        std::vector<Account> m_Accounts;
    };
}

#endif //ATMNET_STORAGE_H
