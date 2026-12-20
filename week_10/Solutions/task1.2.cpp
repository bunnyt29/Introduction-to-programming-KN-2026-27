#include <iostream>

int main()
{
    int histogram[26] = {0};
    char ch;

    do
    {
        std::cin.get(ch);
        if (ch >= 'a' && ch <= 'z')
        {
            histogram[ch - 'a']++;
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            histogram[ch - 'A']++;
        }
    } while (ch != '!');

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