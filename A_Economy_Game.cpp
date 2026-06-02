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

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        int n;
        cin >> n;
        for (int i = 0; i * 1234567 <= n; i++)
        {
            for (int j = 0; j * 123456 <= n; j++)
            {
                int x = i * 1234567, y = j * 123456;
                int res = n - (x + y);
                if (res % 1234 == 0 && res >= 0)
                {
                    cout << "YES";
                    return 0;
                }
            }
        }
        cout << "NO" << endl;
    }
}