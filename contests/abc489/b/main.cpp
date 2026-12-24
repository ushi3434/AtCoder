#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

int main(void)
{
    int n, m;
    std::cin >> n >> m;

    std::vector<std::pair<int, int>> uniques(m);

    for (int i = 0; i < m; i++)
    {
        int a, b;
        std::cin >> a >> b;

        if (a > b)
            std::swap(a, b);

        uniques[i] = {a, b};
    }

    std::sort(uniques.begin(), uniques.end());
    int ans = std::unique(uniques.begin(), uniques.end()) - uniques.begin();

    std::cout << ans << "\n";
    return 0;
}