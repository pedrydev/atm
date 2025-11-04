//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#ifndef ATMNET_AUTH_H
#define ATMNET_AUTH_H
#include "storage.h"
#include "../logging/logger.h"

namespace atm::auth {
    class Auth {
    public:
        explicit Auth(logging::Logger* logger, Storage* storage);
        bool login(const std::string &accountNumber, const std::string &pin) const;
        void logout() const;
        int getAccount() const;
        static bool isCardNumberValid(const std::string &number);
        static bool isPinValid(const std::string &pin);
    private:
        logging::Logger* m_Logger;
        Storage* m_Storage;
        mutable int m_AccountId;
    };
}

#endif //ATMNET_AUTH_H
