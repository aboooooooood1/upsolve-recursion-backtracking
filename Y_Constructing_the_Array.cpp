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
const int N = 1e4 + 1, MOD = 1e9 + 7, oo = 2e18;

using namespace std;

int n;
vector<int> v;
set<pair<int, pair<int, int>>> st;

void get(int l, int r)
{

    if (l > r)
    {
        return;
    }

    int mid = (l + r) / 2;
    pair<int, int> p = {l, mid};
    st.insert({-(r - l + 1), p});

    get(l, mid - 1);
    get(mid + 1, r);
}

signed main()
{
    Abood
    int tc = 1;
    cin >> tc;
    while (tc--)
    {
        cin >> n;
        vector<int> ans(n);
        get(0, n - 1);
        int val = 1;
        for (auto [a, b] : st)
        {
            ans[b.second] = val++;
        }
        for (int i = 0; i < n; i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
        st.clear();
    }
}