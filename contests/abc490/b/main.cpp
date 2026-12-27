#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int main()
{
    /// 方針
    /// 愚直に、全パターンで比較して、一致する数の最大値をとってみる

    int n;
    std::cin >> n;
    std::vector<int> a(n);
    std::vector<int> b(n);

    for (auto &elem : a)
        std::cin >> elem;

    for (auto &elem : b)
        std::cin >> elem;

    int maxScore = 0;

    // n通りのパターンを一つずつ試していく
    for (int i = 0; i < n; i++)
    {
        int score = 0;

        for (int j = 0; j < n; j++)
        {
            const int aIdx = (i + j) % n;
            const int bIdx = j;

            if (a[aIdx] == b[bIdx])
                score++;
        }

        maxScore = std::max(maxScore, score);
    }

    std::cout << maxScore << "\n";
    return 0;
}