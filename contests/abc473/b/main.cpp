#include <iostream>
#include <array>

int main(void)
{
    std::array<bool, 101> exists{};

    int n;

    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        int a;
        std::cin >> a;

        exists[a] = !exists[a];
    }

    int sum = 0;
    for (int i = 0; i < 101; i++)
        sum += exists[i] ? i : 0;

    std::cout << sum << "\n";
    return 0;
}