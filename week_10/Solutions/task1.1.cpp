#include <iostream>

const int MAX_LEN = 1001;

int main()
{
    int histogram[26] = {0};

    char word[MAX_LEN];
    std::cin >> word;

    for (int i = 0; word[i] != '\0'; i++)
    {
        histogram[word[i] - 'a']++;
    }

    bool first = true;

    for (int i = 0; i < 26; i++)
    {
        if (histogram[i] != 0)
        {
            if (!first)
            {
                std::cout << ", ";
            }
            std::cout << (char)('a' + i) << ": " << histogram[i];
            first = false;
        }
    }
    
    std::cout << std::endl;

    return 0;
}