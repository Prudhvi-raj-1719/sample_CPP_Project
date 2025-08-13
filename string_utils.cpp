#include <string>
#include <algorithm>
#include <cctype>

std::string to_upper(const std::string &input) {
    std::string result = input;
    std::transform(result.begin(), result.end(), result.begin(),
                   [](unsigned char c){ return std::toupper(c); });
    return result;
}

std::string reverse_string(const std::string &input) {
    std::string result = input;
    std::reverse(result.begin(), result.end());
    return result;
}

bool is_palindrome(const std::string &input) {
    std::string clean;
    for (char c : input) {
        if (std::isalnum(static_cast<unsigned char>(c)))
            clean += std::tolower(c);
    }
    std::string reversed = clean;
    std::reverse(reversed.begin(), reversed.end());
    return clean == reversed;
}
