// https://codeforces.com/problemset/problem/1245/B

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int n, a, b, c;
        cin >> n >> a >> b >> c;

        string s, A(n, '.');
        cin >> s;

        int wins = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'R' && b)
            {
                A[i] = 'P';
                b--;
                wins++;
            }
            else if (s[i] == 'P' && c)
            {
                A[i] = 'S';
                c--;
                wins++;
            }
            else if (s[i] == 'S' && a)
            {
                A[i] = 'R';
                a--;
                wins++;
            }
        }

        if (wins < (n + 1) / 2)
        {
            cout << "NO" << endl;
            continue;
        }

        for (int i = 0; i < n; i++)
        {
            if (A[i] != '.')
                continue;

            if (a)
            {
                A[i] = 'R';
                a--;
            }
            else if (b)
            {
                A[i] = 'P';
                b--;
            }
            else
            {
                A[i] = 'S';
                c--;
            }
        }

        cout << "YES" << endl << A << endl;
    }

    return 0;
}