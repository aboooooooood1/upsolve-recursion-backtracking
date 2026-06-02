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

string s, t;
int ans, sameans, q;

int go(int i, int sum)
{

    if (i == q)
    {
        return sum == ans;
    }

    int ch1 = go(i + 1, sum + 1);
    int ch2 = go(i + 1, sum - 1);

    return ch1 + ch2;
}

signed main()
{
    Abood int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> s >> t;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '+')
                ans++;
            else
                ans--;
        }

        for (int i = 0; i < t.size(); i++)
        {
            if (t[i] == '+')
                sameans++;
            else if (t[i] == '-')
                sameans--;
            else
            {
                q++;
            }
        }
        int p = (1 << q);
        cout << fixed << setprecision(20);
        cout << (ld)go(0, sameans) / p << endl;
    }
}