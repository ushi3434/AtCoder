#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        const int num = i + 1;

        if (num % 3 == 0)
            std::cout << "Fizz\n";
        else
            std::cout << num << "\n";
    }

    return 0;
}