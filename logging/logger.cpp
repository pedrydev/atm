//
// Created by Pedro Velazquez Borrero on 11/2/25.
//

#include "logger.h"

#include <fstream>

namespace atm::logging {
    Logger::Logger(std::filesystem::path basePath) {
        m_BasePath = std::move(basePath);
    }

    void Logger::info(const std::string &message) const {
        const std::string path = m_BasePath.string() + "/logs.txt";
        std::ofstream os;
        os.open(path, std::ofstream::app);
        if (os.is_open()) {
            std::string line = "[INF] - ";
            line.append(message);
            os << line << std::endl;
        }
    }

    void Logger::error(const std::string &message) const {
        const std::string path = m_BasePath.string() + "/logs.txt";
        std::ofstream os;
        os.open(path, std::ofstream::app);
        if (os.is_open()) {
            std::string line = "[ERROR] - ";
            line.append(message);
            os << line << std::endl;
        }
    }
}
