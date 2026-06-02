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
const int N = 3e6 + 5, M = 25005, MOD = 998244353, oo = 2e18;

using namespace std;

int n, m, x;
vector<int> cost(N);
vector<vector<int>> v;

int go(int i, vector<int> &levels)
{
    if (i == n)
    {
        bool f = true;
        for (auto it : levels)
        {
            if (it < x)
            {
                f = false;
            }
        }
        if (f)
            return 0;
        return oo;
    }

    int ch1 = go(i + 1, levels);

    for (int j = 0; j < m; j++)
    {
        levels[j] += v[i][j];
    }

    int ch2 = go(i + 1, levels) + cost[i];

    for (int j = 0; j < m; j++)
    {
        levels[j] -= v[i][j];
    }

    return min(ch1, ch2);
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n >> m >> x;
        v.resize(n + 1);
        for (int i = 0; i < n; i++)
        {
            cin >> cost[i];
            for (int j = 0; j < m; j++)
            {
                int u;
                cin >> u;
                v[i].push_back(u);
            }
        }

        vector<int> inti(m);
        int ans = go(0, inti);
        if (ans >= oo)
            cout << -1 << endl;
        else
            cout << ans << endl;
    }
}