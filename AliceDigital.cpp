// https://open.kattis.com/problems/alicedigital

#include <bits/stdc++.h>
#define vi vector<int>

using namespace std;

int solve()
{
    int n, m;
    cin >> n >> m;

    vi A(n), pos;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        if (A[i] == m)
            pos.push_back(i);
    }

    int r = 0;

    for (int p : pos) {
        int acum = A[p];
        for (int ptr = p - 1; ptr >= 0; ptr--)
        {
            if(A[ptr] <= m) break;
            acum += A[ptr];
        }

        for (int ptr = p + 1; ptr < n; ptr++)
        {
            if(A[ptr] <= m) break;
            acum += A[ptr];
        }

        r = max(r, acum);
    }
    
    return r;
}

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        cout << solve() << endl;
    }

    return 0;
}