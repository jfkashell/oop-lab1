#include "pure_number.hpp"
#include <cctype>

bool is_pure_number(const std::string& s) {
    if (s.empty()) return false;

    for (char ch : s) {
        if (!std::isdigit(static_cast<unsigned char>(ch))) {
            return false;
        }
    }

    for (std::size_t i = 0; i + 1 < s.size(); ++i) {
        if (s[i] > s[i + 1]) {
            return false;
        }
    }
    return true;
}
