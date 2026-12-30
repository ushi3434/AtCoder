#include <iostream>

int main()
{
    int a, b;
    std::cin >> a >> b;

    bool satisfy = (a + b == 9) || (a - b == 9) || (a * b == 9) || (a % b == 0 && a / b == 9);

    if (satisfy)
        std::cout << "Nine\n";
    else
        std::cout << "Nein\n";

    return 0;
}