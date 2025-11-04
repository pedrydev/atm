//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#ifndef ATMNET_LOGGER_H
#define ATMNET_LOGGER_H

#include <string>
#include <filesystem>

namespace atm::logging {
    class Logger final {
    public:
        explicit Logger(std::filesystem::path basePath);
        void info(const std::string &message) const;
        void error(const std::string &message) const;
    private:
        std::filesystem::path m_BasePath;
    };
}

#endif //ATMNET_LOGGER_H
