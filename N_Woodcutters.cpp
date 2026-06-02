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
const int N = 1e5 + 5, M = 25005, MOD = 998244353, oo = 2e18;

using namespace std;

int n;
vector<int> x(N), h(N);

int go(int i)
{

    if (i >= n - 1)
    {
        return 0;
    }

    int ch2 = 0;
    if (x[i] - h[i] > x[i - 1])
    {
        ch2 = go(i + 1) + 1;
    }
    else if (x[i] + h[i] < x[i + 1])
    {
        x[i] += h[i];
        ch2 = go(i + 1) + 1;
    }
    else
    {
        ch2 = go(i + 1);
    }

    return ch2;
}

signed main()
{
    Abood int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            cin >> x[i] >> h[i];
        }
        cout << go(1) + 1 + (n > 1);
    }
}