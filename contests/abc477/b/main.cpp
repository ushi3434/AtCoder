#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    struct Person
    {
        int id = 0;
        int pos = 0;
    };

    int n, d;
    std::cin >> n >> d;

    std::vector<Person> x(n);

    std::vector<int> ans;
    ans.reserve(n);

    for (int i = 0; i < n; i++)
    {
        x[i].id = i + 1;
        std::cin >> x[i].pos;
    }

    // xを座標で昇順ソート
    std::sort(x.begin(), x.end(), [](Person a, Person b)
              { return a.pos < b.pos; });

    // 先頭からチェックして i - 1, i, i + 1それぞれの距離をチェックしD以上だったらansに追加
    for (int i = 0; i < n; i++)
    {
        // 左チェック
        bool leftOK = (i == 0) || (x[i].pos - (x[i - 1].pos) >= d);

        // 右チェック
        bool rightOK = (i == n - 1) || (x[i + 1].pos - (x[i].pos) >= d);

        if (leftOK && rightOK)
            ans.push_back(x[i].id);
    }

    std::sort(ans.begin(), ans.end());

    // 出力
    int ansCount = ans.size();

    std::cout << ansCount << "\n";

    for (int i = 0; i < ansCount; i++)
        std::cout << ans[i] << " \n"[i == ansCount - 1];

    return 0;
}