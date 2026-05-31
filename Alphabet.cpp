// https://open.kattis.com/problems/alphabet

#include <bits/stdc++.h>
#define vi vector<int>
#define vvi vector<vi>

using namespace std;

int main()
{
    string s;
    cin >> s;

    string abc = "abcdefghijklmnopqrstuvwxyz";

    vvi dp(s.size() + 1, vi(27, 0));

    for (int i = 1; i <= s.size(); i++)
    {
        for (int j = 1; j <= 26; j++)
        {
            if (s[i - 1] == abc[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    cout << 26 - dp[s.size()][26] << '\n';
}