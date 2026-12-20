#include <iostream>
constexpr size_t MAX_SIZE = 1024;

bool isLower(char c) {
    return c >= 'a' && c <= 'z';
}

bool isUpper(char c) {
    return c >= 'A' && c <= 'Z';
}

bool isLetter(char c) {
    return isLower(c) || isUpper(c);
}

char toUpper(char c) {
    return isLower(c) ? (c - 'a' + 'A') : c;
}

char toLower(char c) {
    return isUpper(c) ? (c - 'A' + 'a') : c;
}

void toTitleCase(char* str) {
    if (str == nullptr) {
        return;
    }

    bool inWord = false;

    for (size_t i = 0; str[i] != '\0'; ++i) {
        if (isLetter(str[i])) {
            if (!inWord) {
                str[i] = toUpper(str[i]);
                inWord = true;
            } else {
                str[i] = toLower(str[i]);
            }
        } else {
            inWord = false;
        }
    }
}

int main() {
    char text[MAX_SIZE];

    std::cin.getline(text, MAX_SIZE);
    toTitleCase(text);
    std::cout << text << "\n";

    return 0;
}