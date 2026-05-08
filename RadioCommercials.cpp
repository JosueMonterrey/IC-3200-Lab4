// https://open.kattis.com/problems/commercials

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int N, P;
    cin >> N >> P;

    vector<int> E(N);

    for (int i = 0; i < N; i++)
    {
        int e;
        cin >> e;
        E[i] = e - P;
    }

    int r = 0, currSum = 0;

    for (int i = 0; i < N; i++)
    {
        currSum = max(E[i], E[i] + currSum);
        r = max(r, currSum);
    }

    cout << r << endl;

    return 0;
}