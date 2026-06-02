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

int n, k;
vector<int> v;
vector<int> ans;

void go(int i, int sum)
{
    if (i == n)
    {
        if (sum % k == 0)
        {
            for (auto it : ans)
            {
                cout << it << " ";
            }
            cout << endl;
        }
        return;
    }

    for (int j = 1; j <= v[i]; j++)
    {
        ans.push_back(j);
        go(i + 1, sum + j);
        ans.pop_back();
    }
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n >> k;
        v.resize(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        go(0, 0);
    }
}