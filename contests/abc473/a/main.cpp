#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    for (int i = 0; i < n / 2; i++)
    {
        int in;
        std::cin >> in;
    }

    int ans = 0;

    for (int i = 0; i < n / 2; i++)
    {
        int in;
        std::cin >> in;
        ans += in;
    }

    std::cout << ans << "\n";
    return 0;
}
