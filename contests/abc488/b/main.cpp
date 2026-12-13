#include <iostream>
#include <vector>
#include <algorithm>

int main(void)
{

    std::vector<char> vec;
    vec.reserve(100);

    char c;
    while(std::cin >> c)
        vec.push_back(c);

    // 重複する要素を削除
    std::sort(vec.begin(),vec.end());
    auto last = std::unique(vec.begin(),vec.end());
    vec.erase(last,vec.end());

    for(const auto c : vec)
    {
        std::cout << c;
    }

    std::cout << "\n";
    return 0;
}
