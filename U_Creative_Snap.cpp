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
const int N = 4e5 + 5, M = 3e5 + 5, MOD = 1e9 + 7, oo = 2e18;

using namespace std;

int n, k, a, b;
vector<int> v;

int get(int l, int r)
{

    int ed = upper_bound(v.begin(), v.end(), r) - v.begin();
    int st = lower_bound(v.begin(), v.end(), l) - v.begin();
    int ln = r - l + 1;
    int cnt = ed - st;
    int mid = (l + r) / 2;

    if (cnt == 0)
        return a;

    int ch1 = cnt * ln * b;
    if (l == r)
        return ch1;

    int ch2 = get(l, mid) + get(mid + 1, r);
    return min(ch1, ch2);
}

signed main()
{
    Abood 
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n >> k >> a >> b;
        v.resize(k);
        for (int i = 0; i < k; i++)
            cin >> v[i];

        sort(v.begin(), v.end());

        cout << get(1, (1 << n));
    }
}