#include <string>
#include "math_utils.cpp"
#include "logger.cpp"

// Integration: Uses math + string utils + logger
std::string process_and_log_sum(int a, int b) {
    std::string sum_str = sum_as_upper_string(a, b);
    log_info("Calculated sum (uppercase): " + sum_str);
    return sum_str;
}
