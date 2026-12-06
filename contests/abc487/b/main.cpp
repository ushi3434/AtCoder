#include <iostream>

int main(void)
{
    double a, b;
    std::cin >> a >> b;

    if (b >= 2.0 * a)
    {
        // 何枚食っても、足りないので-1を出して終了
        std::cout << "-1\n";
        return 0;
    }

    // 満足度の総和
    double sSum = 0.0f;

    // 今から食うパンの満足度
    double satisfiction = a;

    int sliceCount = 1;

    while (true)
    {
        sSum += satisfiction;

        if (sSum >= b)
        {
            std::cout << sliceCount << "\n";
            return 0;
        }

        sliceCount++;
        satisfiction *= 0.5;
    }
}