#include <fstream>
#include <string>
#include "string_utils.cpp"  // Integration point: modifies string before saving

void write_to_file(const std::string &filename, const std::string &content) {
    std::ofstream out(filename);
    if (!out) throw std::runtime_error("Could not open file for writing");
    out << reverse_string(content);  // Always store reversed for integration
}

std::string read_from_file(const std::string &filename) {
    std::ifstream in(filename);
    if (!in) throw std::runtime_error("Could not open file for reading");

    std::string content((std::istreambuf_iterator<char>(in)),
                         std::istreambuf_iterator<char>());
    return reverse_string(content);  // Reverse back to original
}
