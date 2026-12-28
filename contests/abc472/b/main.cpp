#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

int main()
{
    int n;

    std::cin >> n;

    std::vector<int> cumulativeSum(n + 1);

    for (int i = 0; i < n; i++)
    {
        std::cin >> cumulativeSum[i + 1];
        cumulativeSum[i + 1] += cumulativeSum[i];
    }

    int diffMin = INT32_MAX;

    // n-1パターン全部試して差が最も少ないものを記録する
    for (int i = 0; i < n - 1; i++)
    {
        const int leftSum = cumulativeSum[i + 1] - cumulativeSum[0];
        const int rightSum = cumulativeSum[n] - leftSum;

        diffMin = std::min(diffMin, std::abs(leftSum - rightSum));
    }

    std::cout << diffMin << "\n";
    return 0;
}