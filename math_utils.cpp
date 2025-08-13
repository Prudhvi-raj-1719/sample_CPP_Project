#include <string>
#include "string_utils.cpp"  // Integration point: uses string functions

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    if (b == 0) throw std::invalid_argument("Division by zero");
    return static_cast<double>(a) / b;
}

// Integration example: Convert sum to uppercase string
std::string sum_as_upper_string(int a, int b) {
    int sum = add(a, b);
    return to_upper(std::to_string(sum));
}
