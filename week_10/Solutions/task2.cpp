#include <cctype>
#include <cstring>
#include <utility>

constexpr unsigned int MAX_SIZE = 128;

void sort(unsigned* arr, unsigned size) {
    for (size_t i = 0; i < size; ++i) {
        for (size_t j = i + 1; j < size; ++j) {
            if(arr[i] < arr[j]) {
                std::swap(arr[i], arr[j]);
            }
        }
    }
}

unsigned toNumber(const char* str) {
    unsigned digitsCount = 0;
    unsigned lenght = strlen(str);
    unsigned numbers[MAX_SIZE];

    for (int i =0; i < lenght; ++i) {
        if(isdigit(str[i])) {
            numbers[digitsCount++] = str[i] - '0';
        }
    }

    sort(numbers, digitsCount);

    unsigned number;
    for (int i = 0; i<digitsCount; ++i) {
        number = number * 10 + numbers[i];
    }
}