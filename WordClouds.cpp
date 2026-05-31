// https://open.kattis.com/problems/wordclouds

#include <bits/stdc++.h>
#define vi vector<int>
#define INF 1 << 30

using namespace std;

int solve(const int n, const int i, const int max_w, vi &W, vi &H, vi &memo)
{
    if (i >= n)
        return 0;

    if (memo[i] != -1)
        return memo[i];

    int ans = INF, width = 0, height = 0;

    for (int j = i; j < n; j++)
    {
        width += W[j];

        if (width > max_w)
            break;

        height = max(height, H[j]);
        ans = min(ans, height + solve(n, j + 1, max_w, W, H, memo));
    }

    return memo[i] = ans;
}

int main()
{
    int n, max_w;
    cin >> n >> max_w;

    vi W(n), H(n), memo(n, -1);

    for (int i = 0; i < n; i++)
        cin >> W[i] >> H[i];

    cout << solve(n, 0, max_w, W, H, memo) << endl;

    return 0;
}