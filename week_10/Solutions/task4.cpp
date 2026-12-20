#include <iostream>
#include <cstring>

//Поправете грешките
void eraseAll(char* str, char ch) {
    // if (str == nullptr) {
    //     return;
    // }

    size_t write = 0;

    //вместо read < strlen(str) трябва да е str[read] != '\0'
    for (size_t read = 0; read < strlen(str); ++read) {
        if (str[read] != ch) {
            str[write] = str[read];
            write++;
        }
    }

    // str[write] = '\0';
}

int main() {
    char word[] = "banana";
    eraseAll(word, 'a');
    std::cout << word << "\n";

    return 0;
}