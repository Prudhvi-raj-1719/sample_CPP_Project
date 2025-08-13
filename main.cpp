#include <iostream>
#include "file_utils.cpp"
#include "data_processor.cpp"

int main() {
    try {
        // Math + String + Logger Integration
        std::string sum_str = process_and_log_sum(12, 8);

        // File + String Integration
        write_to_file("test.txt", "IntegrationTest");
        std::cout << "File read (should match original): "
                  << read_from_file("test.txt") << "\n";

        // Math + File Integration
        std::string math_result = process_and_log_sum(7, 5);
        write_to_file("math_result.txt", math_result);
        std::cout << "Math result from file: "
                  << read_from_file("math_result.txt") << "\n";

    } catch (const std::exception &e) {
        log_error(e.what());
    }
    return 0;
}
