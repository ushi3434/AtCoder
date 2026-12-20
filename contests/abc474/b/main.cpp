#include <iostream>

int main(void)
{
    int n;

    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        const int groupId = i / 10;

        int num;
        std::cin >> num;

        if (num < groupId * 10 + 1 || (groupId + 1) * 10 < num)
        {
            std::cout << "No\n";
            return 0;
        }
    }

    std::cout << "Yes\n";
    return 0;
}