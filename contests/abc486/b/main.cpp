#include <iostream>
#include <vector>

int main(void)
{
    int n, m;
    std::cin >> n >> m;

    std::vector<int> a(n, 0);

    for (auto &elem : a)
        std::cin >> elem;

    for (int i = 0; i < m; i++)
    {
        int x, y;
        std::cin >> x >> y;

        auto it = std::find(a.begin(), a.end(), x);

        *it = y;
    }

    std::sort(a.begin(), a.end());

    for (int i = 0; i < n; i++)
    {
        std::cout << a[i] << " \n"[i == n - 1];
    }

    return 0;
}

// 何も考えずに手を動かしてたらvectorでシンプルに実装してたけど、よく考えたらこの問題の規模の場合はバケツ法が最速だったか。
// もうちょい規模増えたらstd::setかな？