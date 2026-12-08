#include <iostream>
#include <string>

int main(void)
{
    std::string s;

    std::cin >> s;

    if (s.back() == 'e')
        s += "r";
    else
        s += "er";

    std::cout << s << "\n";

    return 0;
}