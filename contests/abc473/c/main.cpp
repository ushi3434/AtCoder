#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    /// 方針
    /// K人で競技を行い、A_iが加点、最終的に1位タイの人数を答える感覚で良いのかな？
    /// とすると、バケツ法かmapで点数をカウントして、最後に線形探査で一位の人数を調べれば良いんじゃね
    /// メモリ効率は悪いけど、挿入とか起きないしバケツ法(vector)でいってみるか
    ///
    /// 追記：これ(1位のスコア-1)の人間の数も含めるんだわ。ちょっと書き直さないとな

    int n, k;
    std::cin >> n >> k;

    std::vector<int> scoreBucket(k + 1, 0);

    // 要素0は無効なので番兵を置く
    scoreBucket.front() = -1;

    for (int i = 0; i < n; i++)
    {
        int in;
        std::cin >> in;
        scoreBucket[in]++;
    }

    // ランキング一位の数を調べる
    int topCount = 0;
    int max = 0;

    for (auto &elem : scoreBucket)
    {
        if (elem > max)
        {
            topCount = 1;
            max = elem;
        }
        else if (elem == max)
        {
            topCount++;
        }
    }

    // (1位のスコア-1)のクラスを数える
    int nearTopCount = 0;

    for (auto &elem : scoreBucket)
    {
        if (elem == max - 1)
            nearTopCount++;
    }

    std::cout << topCount + nearTopCount << "\n";
    return 0;
}

/// 感想
/// 単純に maxを std::ranges::max()で求めて、 max-1以上の人数のクラス数を数えるだけでよかったわ
/// rangesにビビってる。ranges使っていくわ。可読性そっちのほうが良いしな