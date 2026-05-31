// https://open.kattis.com/problems/knapsack

#include <bits/stdc++.h>
#define vi vector<int>
#define vvi vector<vi>

using namespace std;

int mochila(const int C, const int item, vi &V, vi &W, vvi &memo)
{
    if (C <= 0 || item < 0)
        return 0;

    if (memo[C][item] != -1)
        return memo[C][item];

    if (W[item] <= C)
        return memo[C][item] = max(
                   mochila(C, item - 1, V, W, memo),
                   mochila(C - W[item], item - 1, V, W, memo) + V[item]);

    return memo[C][item] = mochila(C, item - 1, V, W, memo);
}

int main()
{
    int C, n;
    while (cin >> C)
    {
        cin >> n;

        vi V, W;
        for (int i = 0; i < n; i++)
        {
            int v, w;
            cin >> v >> w;
            V.push_back(v);
            W.push_back(w);
        }

        vvi memo(C + 1, vi(n, -1));
        mochila(C, n - 1, V, W, memo);

        vi ans;

        for (int i = n - 1; i >= 0; i--)
        {
            int llevar = mochila(C, i, V, W, memo);
            int no_llevar = mochila(C, i - 1, V, W, memo);

            if (llevar == no_llevar)
                continue;

            ans.push_back(i);
            C -= W[i];
        }

        cout << ans.size() << endl;
        for (int i = 0; i < ans.size(); i++)
        {
            if (i)
                cout << " ";

            cout << ans[i];
        }

        cout << endl;
    }

    return 0;
}