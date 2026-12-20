#include <iostream>

constexpr unsigned int MAX_SIZE = 128;

int main() {
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);
    size_t l,r;
    std::cin >> l >> r;

    unsigned wordsCount = 1;
    for (size_t i = l; i < r; ++i) {
        if (str[i] > str[i + 1]) {
            wordsCount++;
        }
    }

    std::cout << wordsCount;
    return 0;
}