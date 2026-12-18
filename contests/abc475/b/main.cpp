#include <iostream>
#include <array>

int main(void)
{
    int n;
    std::cin >> n;

    std::array<int, 3> ans{};

    for (int i = 0; i < n; i++)
    {
        int a;
        std::cin >> a;

        a %= 1000;
        a = 1000 - a;

        for (int digit = 0; digit < 3; digit++)
        {
            // 1のケタから順番に硬貨の枚数を数える

            ans[digit] += a % 10;
            a /= 10;
        }
    }

    for (int i = 0; i < 3; i++)
        std::cout << ans[i] << " \n"[i == 2];

    return 0;
}