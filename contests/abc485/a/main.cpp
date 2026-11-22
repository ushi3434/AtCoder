#include <iostream>

int main(void)
{
    int A, B;
    std::cin >> A >> B;

    bool sameSide = A * B > 0;

    std::cout << (sameSide ? "Yes\n" : "No\n");
    return 0;
}