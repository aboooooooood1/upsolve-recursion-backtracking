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

int n, x;
vector<vector<int>> v;
int cnt;

void go(int i, int p)
{
    if (i == n)
    {
        if (p == x)
            cnt++;
        return;
    }

    for (int j = 0; j < v[i].size(); j++)
    {
        if (p * v[i][j] > x)
            continue;
        go(i + 1, p * v[i][j]);
    }
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n >> x;
        v.resize(n + 1);
        for (int i = 0; i < n; i++)
        {
            int m;
            cin >> m;
            for (int j = 0; j < m; j++)
            {
                int u;
                cin >> u;
                v[i].push_back(u);
            }
        }

        go(0, 1);
        cout << cnt << endl;
    }
}