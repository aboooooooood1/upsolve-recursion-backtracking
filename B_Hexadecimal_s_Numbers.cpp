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
const int N = 2e5 + 5, M = 25005, MOD = 1e9 + 7, oo = 2e18;

using namespace std;

int n, ans;
void go(int i)
{
    if (i > n)
        return;
    ans++;
    go(i * 10);
    go(i * 10 + 1);
}

signed main()
{
    Abood int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        go(1);
        cout << ans << endl;
    }
}