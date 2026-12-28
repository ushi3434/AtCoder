#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int main()
{
    std::string s;

    char in;
    while (std::cin >> in)
    {
        if (in != 'A')
            in = '.';

        s += in;
    }

    std::cout << s << "\n";
    return 0;
}