//
// Created by Pedro Velazquez Borrero on 11/3/25.
//

#ifndef ATM_TRANSACTION_H
#define ATM_TRANSACTION_H

namespace atm {
    enum class TransactionType { Deposit, Withdraw };

    struct Transaction {
        int account;
        TransactionType type;
        double amount;
    };
}

#endif //ATM_TRANSACTION_H