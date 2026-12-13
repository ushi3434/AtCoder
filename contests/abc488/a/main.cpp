#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    std::string s, t, u;

    std::cin >> s >> t >> u;

    // 全組み合わせをチェックする
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            std::string combined;
            combined += s[i];
            combined += t[j];

            if (combined == u)
            {
                std::cout << "Yes\n";
                return 0;
            }
        }
    }

    std::cout << "No\n";
    return 0;
}