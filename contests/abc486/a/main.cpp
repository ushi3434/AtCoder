#include <iostream>
#include <string>

int main(void)
{
    int N;
    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        char in;
        std::cin >> in;

        std::string ans;

        switch (in)
        {
        case 'A':
            ans = "Alpha";
            break;
        case 'B':
            ans = "Bravo";
            break;
        case 'C':
            ans = "Charlie";
            break;
        }

        std::cout << ans << " \n"[i == N - 1];
    }

    return 0;
}