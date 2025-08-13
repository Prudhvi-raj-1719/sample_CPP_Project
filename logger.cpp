#include <iostream>
#include <string>
#include <ctime>

void log_message(const std::string &level, const std::string &message) {
    std::time_t now = std::time(nullptr);
    char buf[20];
    std::strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", std::localtime(&now));

    std::cout << "[" << buf << "] [" << level << "] " << message << "\n";
}

void log_info(const std::string &message) {
    log_message("INFO", message);
}

void log_error(const std::string &message) {
    log_message("ERROR", message);
}
