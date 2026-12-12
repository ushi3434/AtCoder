#include <iostream>
#include <string>

int main(void)
{
    std::string s;

    std::cin >> s;

    for (int i = 0; i < s.size(); i++)
        std::cout << s[i] << "o\n"[i == s.size() - 1];

    return 0;
}