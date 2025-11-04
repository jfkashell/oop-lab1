#include <iostream>
#include <string>
#include "pure_number.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    if (!(std::cin >> s)) {
        std::cout << "false";
        return 0;
    }

    std::cout << (is_pure_number(s) ? "true" : "false");
    return 0;
}
