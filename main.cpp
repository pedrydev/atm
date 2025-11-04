#include <filesystem>

#include "auth/auth.h"
#include "console/console.h"
#include "logging/logger.h"

int main() {
    // common
    const auto logger = std::make_unique<atm::logging::Logger>(std::filesystem::current_path());

    // auth
    const auto authStorage = std::make_unique<atm::auth::Storage>();
    const auto auth = std::make_unique<atm::auth::Auth>(logger.get(), authStorage.get());

    // atm
    const auto atmStorage = std::make_unique<atm::Storage>();
    const auto atm = std::make_unique<atm::Atm>(logger.get(), atmStorage.get());

    // console
    const auto console = std::make_unique<atm::console::Console>(auth.get(), atm.get());
    console->show();
    return 0;
}
