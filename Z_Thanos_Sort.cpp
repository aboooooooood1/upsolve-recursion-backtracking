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

int n;
vector<int> v;
int mx;

void get(int l, int r)
{

    if (l >= r)
    {
        return;
    }
    bool f = false;
    for (int i = l; i < r; i++)
    {
        if (v[i] > v[i + 1])
        {
            f = true;
            break;
        }
    }
    if (!f)
        mx = max(mx, r - l + 1);

    int mid = (l + r) / 2;
    get(l, mid);
    get(mid + 1, r);
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        v.resize(n);
        mx = 1;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        get(0, n - 1);
        cout << mx << endl;
    }
}