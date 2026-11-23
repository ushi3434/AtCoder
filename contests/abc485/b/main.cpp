#include <iostream>
#include <vector>
#include <string>

int main(void)
{
    int N, M;
    std::cin >> N >> M;

    std::vector<std::string> S(N, "");

    for (int i = 0; i < N; i++)
    {
        std::cin >> S[i];
    }

    // 全行を線形探索
    // その行すべてがxだったらFaucet詰まり確定
    for (int r = 0; r < N; r++)
    {
        bool clogged = true;

        for (int c = 0; c < M; c++)
        {
            if (S[r][c] == 'o')
                clogged = false;
        }

        if (clogged)
        {
            std::cout << "Faucet " << r + 1 << "\n";
            return 0;
        }
    }

    // 全列を線形探索
    // その列すべてがxだったらDrain詰まり確定
    for (int c = 0; c < M; c++)
    {
        bool clogged = true;

        for (int r = 0; r < N; r++)
        {
            if (S[r][c] == 'o')
                clogged = false;
        }

        if (clogged)
        {
            std::cout << "Drain " << c + 1 << "\n";
            return 0;
        }
    }

    return 0;
}