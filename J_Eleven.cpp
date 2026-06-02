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

int n;
set<int> v;
int fib(int i)
{
    if (i <= 1)
    {
        return i;
    }
    int x = fib(i - 1) + fib(i - 2);
    v.insert(x);
    return x;
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        fib(16);
        for (int i = 1; i <= n; i++)
        {
            if (v.count(i))
                cout << 'O';
            else
                cout << 'o';
        }
    }
}