#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    // アルゴリズム予想
    // 自分と同じ数字が左右にどれくらい続いているかを見ればいいんじゃね
    // 手前(奥)から線形探索していって、もし同じ数字が続いたら評価+1
    // 端っこの扱いがややこしいので注意必要か
    // 手前->奥の評価一覧と、奥->手前の評価一覧を比較し、大きい方を出力してみるか
    // 計算量的にはO(N) メモリ的には int32 * N * 2 問題なさそう～

    int N;
    std::cin >> N;

    std::vector<int> C(N, 0);
    for (auto &elem : C)
        std::cin >> elem;

    // 手前->奥で評価を確認していく
    std::vector<int> frontToBackScore(N, 1);

    // 端っこの評価を正常に行うために、端っこが不利になるように初期値を設定する
    int previewColor = C.front();
    int streak = N;

    // 色の連続記録を代入していく
    for (int i = 0; i < N; i++)
    {
        if (C[i] == previewColor)
            streak++;
        else
        {
            streak = 1;
            previewColor = C[i];
        }

        frontToBackScore[i] = streak;
    }

    // 奥->手前で評価を確認していく
    std::vector<int> backToFrontScore(N, 1);

    previewColor = C.back();
    streak = N;

    // 色の連続記録を代入していく
    for (int i = 0; i < N; i++)
    {
        int idx = N - (i + 1);

        if (C[idx] == previewColor)
            streak++;
        else
        {
            streak = 1;
            previewColor = C[idx];
        }

        backToFrontScore[idx] = streak;
    }

    // 出力
    for (int i = 0; i < N; i++)
    {
        std::cout << std::min(frontToBackScore[i], backToFrontScore[i]);

        std::cout << " \n"[i == N - 1];
    }
    return 0;
}