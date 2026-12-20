#include <iostream>
const size_t MAX_SIZE = 1024;

bool isDigit(char c) {
    return c >= '0' && c <= '9';
}

int sumNumbers(const char* str) {
    if(str == nullptr) {
        return 0;
    }

    int sum = 0;
    int currentNumber = 0;
    //int sign = 1;

    for (size_t i = 0; str[i] != '\0'; ++i) {
        if (isDigit(str[i])) {
            currentNumber = currentNumber * 10 + (str[i] - '0');
        } else {
            sum += currentNumber;
            //sum += sign * currentNumber;
            currentNumber = 0;

            // if (str[i] == '-' && isDigit(str[i + 1])) {
            //     sign = -1;
            // } else {
            //     sign = 1;
            // }
        }
    }

    sum += currentNumber;
    //sum += sign * currentNumber;

    return sum;
}

int main() {
    char text[MAX_SIZE];

    std::cin.getline(text, MAX_SIZE);
    std::cout << sumNumbers(text) << "\n";

    return 0;
}