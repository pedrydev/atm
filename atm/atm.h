//
// Created by Pedro Velazquez Borrero on 11/3/25.
//

#ifndef ATM_ATM_H
#define ATM_ATM_H
#include "storage.h"
#include "../logging/logger.h"


namespace atm {
    class Atm final {
    public:
        explicit Atm(logging::Logger* logger, Storage* storage);
        void deposit(int account, double amount) const;
        [[nodiscard]] bool withdraw(int account, double amount) const;
        [[nodiscard]] double getBalance(int account) const;
    private:
        logging::Logger* m_Logger;
        Storage* m_Storage;
    };
}


#endif //ATM_ATM_H