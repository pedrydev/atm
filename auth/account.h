//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#ifndef ATMNET_ACCOUNT_H
#define ATMNET_ACCOUNT_H
#include <string>

namespace atm::auth {
    struct Account {
        const int id;
        const std::string cardNumber;
        const std::string pin;
    };
}

#endif //ATMNET_ACCOUNT_H
