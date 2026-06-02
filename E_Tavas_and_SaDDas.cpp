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

ll num, ans;
void calc(ll n, ll i)
{
    // base case
    if (n > num)
        return;
    if (n == num)
    {
        ans = i;
        return;
    }
    // transition
    calc(n * 10 + 4, 2 * i + 1);
    calc(n * 10 + 7, 2 * i + 2);
}

signed main()
{
    Abood int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> num;
        calc(0, 0);
        cout << ans;
    }
}