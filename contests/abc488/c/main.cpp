#include <iostream>
#include <vector>

int main(void)
{
    // 方針
    // 直感的には、隙間をとにかく埋めていくのが大事な気がするな
    // --->これだと手順が多すぎて無理だ
    // ゴールの状態から逆算して考える
    // ゴールの1の長さは、初期配列の1の個数そのまま。
    // 初期配列の中で、1が一番多い区間和(ゴールの長さの区間和)がゴールの形
    // ゴール長の区間和を、初期配列で全部計算し、最大値となるのがゴールの形
    // 出力する回答は、(1の総数) - 区間和の最大値
    // 区間和をそのまま計算するとO(N^2)なので、累積和を事前計算して区間和をすぐに求めるようにしよう

    int n;
    std::cin >> n;

    // 累積和 (1の個数)
    std::vector<int> prefixSum(n + 1, 0);

    for (int i = 0; i < n; i++)
    {
        char c;
        std::cin >>c;
        prefixSum[i + 1] = (c == '1' ? 1 : 0) + prefixSum[i];
    }

    // 1総数
    const int totalCount = prefixSum.back();

    // 全オフセットの区間和たちのうち、1の密度が最も高い区間のときの1の個数の和を求める
    int max = 0;

    for (int i = 0; i < n - totalCount + 1; i++)
    {
        // i+1~i+totalCountの区間和
        int sum = prefixSum[i + totalCount] - prefixSum[i];

        max = std::max(max, sum);
    }

    std::cout << totalCount - max << "\n";
    return 0;
}
