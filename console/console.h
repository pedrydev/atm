//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#ifndef ATMNET_CONSOLE_H
#define ATMNET_CONSOLE_H
#include "../atm/atm.h"
#include "../auth/auth.h"

namespace atm::console {
    class Console final {
    public:
        explicit Console(auth::Auth* auth, Atm* atm);
        void show() const;
    private:
        auth::Auth* m_Auth;
        Atm* m_Atm;
    };
}

#endif //ATMNET_CONSOLE_H
