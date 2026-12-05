#include <iostream>

int main(void)
{
    float a, b;
    std::cin >> a >> b;

    std::cout << ((2.54f * a > b) ? "A" : "B") << "\n";

    return 0;
}