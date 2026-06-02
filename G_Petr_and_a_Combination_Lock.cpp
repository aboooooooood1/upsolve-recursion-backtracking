//_Abood
#include <bits/stdc++.h>

#define Abood                     \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);

#define int long long
#define ld long double
#define endl '\n'
const int dx[] = {0, 0, 1, -1};
const int dy[] = {1, -1, 0, 0};
const int N = 11, M = 25005, MOD = 1e9 + 7, oo = 2e18;

using namespace std;

int n;
vector<int> v;

bool go(int i, int sum)
{
    if (i == n)
    {
        return sum % 360 == 0;
    }

    bool ch1 = go(i + 1, sum + v[i]);
    bool ch2 = go(i + 1, sum - v[i]);

    return ch1 || ch2;
}

signed main()
{
    Abood 
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        v.resize(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        if (go(0, 0))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}