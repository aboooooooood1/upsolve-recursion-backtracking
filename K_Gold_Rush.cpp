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
const int N = 2e5 + 5, M = 25005, MOD = 998244353, oo = 2e18;

using namespace std;

int n, m;

bool goldRush(int x)
{ //

    // base case
    if (x == m)
        return true;
    if (x < m || x % 3 != 0)
        return false;

    // transition
    bool ch1 = goldRush(x / 3);
    bool ch2 = goldRush((x / 3) * 2);

    if (ch1 || ch2)
        return true;
    else
        return false;
}

signed main()
{
    Abood int tc = 1;
    cin >> tc;
    while (tc--)
    {
        cin >> n >> m;
        if (goldRush(n))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}