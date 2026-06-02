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
set<int> ans;

void generatee(int num, int x, int y)
{

    if (num > n)
        return;
    ans.insert(num);

    generatee(num * 10 + x, x, y);
    if (num * 10 + y)
        generatee(num * 10 + y, x, y);
}

signed main()
{
    Abood 
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        for (int i = 1; i <= 9; i++)
        {
            for (int j = 0; j <= 9; j++)
            {
                generatee(0, i, j);
            }
        }

        cout << ans.size() - 1;
    }
}