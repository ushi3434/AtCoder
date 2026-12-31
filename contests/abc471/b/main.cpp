#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <map>

int main()
{
    int n;
    std::cin >> n;

    std::map<std::string, int> tabulation;

    int maxCount = 0;

    for (int i = 0; i < n; i++)
    {
        std::string in;
        std::cin >> in;

        for (auto &c : in)
            c = std::tolower(c);

        tabulation[in]++;

        // 出現頻度が最多のとき、回数を記録しておく
        maxCount = std::max(maxCount, tabulation[in]);
    }

    std::cout << maxCount << "\n";
    return 0;
}

/// 感想
/// 24~27行目、mapの探索が2回入ってるので、これがちょっとパフォーマンス的に微妙化。
/// maxCount = std::max(maxCount, ++tablation[in]);
/// ↑これが一番パフォーマンス的にいいか？？
/// ただ1行に処理が詰まってるきもさがあるので、最初に参照で一度受けて、二行で書くのが両側面からも良さそう。