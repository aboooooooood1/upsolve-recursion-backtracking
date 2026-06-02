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

string s;

int go(int i, int s1, int rem1, int s2, int rem2)
{

    if (i == 10 || s1 + rem1 < s2 || s2 + rem2 < s1)
        return i;

    bool first = true;
    if (i & 1)
        first = false;

    if (s[i] == '1')
    {
        if (first)
            return go(i + 1, s1 + 1, rem1 - 1, s2, rem2);
        return go(i + 1, s1, rem1, s2 + 1, rem2 - 1);
    }
    if (s[i] == '0')
    {
        if (first)
            return go(i + 1, s1, rem1 - 1, s2, rem2);
        return go(i + 1, s1, rem1, s2, rem2 - 1);
    }

    if (first)
        return min(go(i + 1, s1, rem1 - 1, s2, rem2), go(i + 1, s1 + 1, rem1 - 1, s2, rem2));
    return min(go(i + 1, s1, rem1, s2, rem2 - 1), go(i + 1, s1, rem1, s2 + 1, rem2 - 1));
}

signed main()
{
    Abood
    int tc = 1;
    cin >> tc;
    while (tc--)
    {
        cin >> s;
        cout << go(0, 0, 5, 0, 5) << endl;
    }
}