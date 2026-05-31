#include <bits/stdc++.h>

#define vi vector<int>
#define pii pair<int, int>
#define vpii vector<pii>
#define vvpii vector<vpii>

#define INF 1 << 30

using namespace std;

pii mejor(const pii &a, const pii &b)
{
    if (a.first != b.first)
        return a.first < b.first ? a : b;

    return a.second < b.second ? a : b;
}

pii mochila(const int faltante, const int moneda, vi &V, vvpii &memo)
{
    if (faltante <= 0)
        return pii(0, 0);

    if (moneda < 0)
        return pii(INF, INF);

    if (memo[faltante][moneda] != pii(-1, -1))
        return memo[faltante][moneda];

    pii usar = mochila(faltante - V[moneda], moneda - 1, V, memo);
    if (usar.first != INF)
    {
        usar.first += V[moneda];
        usar.second++;
    }
    
    pii no_usar = mochila(faltante, moneda - 1, V, memo);

    return memo[faltante][moneda] = mejor(usar, no_usar);
}

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int total, n;
        cin >> total >> n;

        vi V(n);
        for (int &v : V)
            cin >> v;

        vvpii memo(total + 1, vpii(n, pii(-1, -1)));

        pii ans = mochila(total, n - 1, V, memo);

        cout << ans.first << " " << ans.second << endl;
    }

    return 0;
}