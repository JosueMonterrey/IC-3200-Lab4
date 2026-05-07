// https://open.kattis.com/problems/prozor

#include <bits/stdc++.h>
#define vc vector<char>
#define vvc vector<vc>
#define vi vector<int>
#define vvi vector<vi>

using namespace std;

int main()
{
    int R, S, K;
    cin >> R >> S >> K;

    vvc W(R, vc(S));
    vvi M(R + 1, vi(S + 1));

    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < S; j++)
        {
            char c;
            cin >> c;
            W[i][j] = c;
            int v = c == '.' ? 0 : 1;
            M[i + 1][j + 1] = M[i][j + 1] + M[i + 1][j] - M[i][j] + v;
        }
    }

    int r = 0, bestI = 0, bestJ = 0;

    for (int i = 1; i + K - 1 <= R; i++)
    {
        for (int j = 1; j + K - 1 <= S; j++)
        {
            int cantF = M[i + K - 2][j + K - 2] - M[i][j + K - 2] - M[i + K - 2][j] + M[i][j];
            if (cantF > r)
            {
                r = cantF;
                bestI = i - 1;
                bestJ = j - 1;
            }
        }
    }

    cout << r << endl;

    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < S; j++)
        {
            if ((i == bestI || i == bestI + K - 1) && (j == bestJ || j == bestJ + K - 1))
                cout << '+';
            else if ((i == bestI || i == bestI + K - 1) && (j >= bestJ && j <= bestJ + K - 1))
                cout << '-';
            else if ((j == bestJ || j == bestJ + K - 1) && (i >= bestI && i <= bestI + K - 1))
                cout << '|';
            else
                cout << W[i][j];
        }
        cout << endl;
    }

    return 0;
}