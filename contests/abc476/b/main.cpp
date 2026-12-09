#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    int n;
    std::string s, t;

    std::cin >> n >> s >> t;

    // 全部の文字をひとつずつ比較していく
    // t[i]が'*'でなくかつ、s[i]とt[i]が一致していなかったらアウト
    // そうでなければ続行

    for (int i = 0; i < n; i++)
    {
        if (t[i] != '*' && s[i] != t[i])
        {
            std::cout << "No\n";
            return 0;
        }
    }

    std::cout << "Yes\n";
    return 0;
}