//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#include "console.h"

#include <iostream>

namespace atm::console {
    Console::Console(auth::Auth *auth, Atm *atm) {
        m_Auth = auth;
        m_Atm = atm;
    }

    void Console::show() const {
        std::string cardNumber;
        std::string pin;
        do {
            std::cout << "Enter card number\n";
            std::getline(std::cin, cardNumber);
            if (!auth::Auth::isCardNumberValid(cardNumber)) {
                std::cout << "Invalid card number\n\n";
                continue;
            }
            std::cout << "Enter pin\n";
            std::getline(std::cin, pin);
            if (!auth::Auth::isPinValid(pin)) {
                std::cout << "Invalid pin\n\n";
                continue;
            }
            std::cout << "\n\n";
        } while (!m_Auth->login(cardNumber, pin));

        cardNumber.clear();
        pin.clear();
        std::cout << "Welcome\n";
        char input {};
        double amount {};
        while (input != 'q' && input != 'Q') {
            std::cout << "Please choose an option (q to quit)\n";
            std::cout << "1. Deposit \n";
            std::cout << "2. Withdraw \n";
            std::cout << "3. Show balance\n";
            std::cin >> input;
            switch (input) {
                case '1':
                    std::cout << "Enter the amount of deposit\n";
                    std::cin >> amount;
                    m_Atm->deposit(m_Auth->getAccount(), amount);
                    std::cout << "Deposit successfully completed\n";
                    break;
                case '2':
                    std::cout << "Enter the amount of withdraw\n";
                    std::cin >> amount;
                    if (m_Atm->withdraw(m_Auth->getAccount(), amount)) {
                        std ::cout << "Withdraw successfully completed\n";
                    } else {
                        std ::cout << "Invalid amount\n";
                    }
                    break;
                case '3':
                    std::cout << "Current balance: " << m_Atm->getBalance(m_Auth->getAccount()) << "\n";
                    break;
                case 'q':
                case 'Q':
                    break;
                default:
                    std::cout << "Please enter a valid option\n";
            }
            std::cout << "\n\n";
        }
        m_Auth->logout();
        std::cout << "Thank you\n";
    }
}
