#include <iostream>
#include <array>
#include <algorithm>

int main(void)
{
    // 方針
    // これはおそらくゲームのランキング処理と同じ
    // 計算量的に、全順位を保持するとソートが大変になっていくので、4位以下の要素は破棄しちゃおう

    std::array<int, 4> ranking{};

    int n;
    std::cin >> n;

    // 最初の二要素だけrankingに直接ぶち込む
    std::cin >> ranking[0] >> ranking[1];

    for (int i = 0; i < n - 2; i++)
    {
        // ランキングの終端要素にぶちこむ
        std::cin >> *ranking.rbegin();

        // ソート (要素数が4で固定なので、計算量オーバーにならないはず)
        std::sort(ranking.rbegin(), ranking.rend());

        // 3位を出力
        std::cout << ranking[2] << "\n";
    }

    return 0;
}
