//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#include "storage.h"

namespace atm::auth {
    Storage::Storage() {
        m_Accounts.push_back(Account {
            .id = 1,
            .cardNumber = "4000000000000002",
            .pin = "110"
        });
    }

    int Storage::find(const std::string cardNumber, const std::string pin) const {
        for (const Account& account : m_Accounts) {
            if (account.cardNumber == cardNumber && account.pin == pin) {
                return account.id;
            }
        }
        return -1;
    }

}
