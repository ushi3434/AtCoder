#include <iostream>

int main(void)
{
    char c;
    std::cin >> c;

    switch (c)
    {
    case 'B':
        std::cout << "Y\n";
        return 0;
    case 'Y':
        std::cout << "R\n";
        return 0;
    case 'R':
        std::cout << "B\n";
        return 0;
    }
}