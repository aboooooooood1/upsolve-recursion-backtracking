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
const int N = 4e5 + 5, M = 3e5 + 5, MOD = 1e9 + 7, oo = 2e18;

using namespace std;
int n;
string s;

int make_eq(int l, int r, char c)
{
    int cnt = 0;
    for (int i = l; i <= r; i++)
    {
        if (s[i] != c)
            cnt++;
    }
    return cnt;
}

int get_mn(int l, int r, char c)
{

    if (l == r)
    {
        return c != s[l];
    }

    int mid = (l + r) / 2;

    int ch1 = make_eq(l, mid, c) + get_mn(mid + 1, r, (char)c + 1);
    int ch2 = make_eq(mid + 1, r, c) + get_mn(l, mid, (char)c + 1);

    return min(ch1, ch2);
}

signed main()
{
    Abood
    int tc = 1;
    cin >> tc;
    while (tc--)
    {
        cin >> n >> s;

        cout << get_mn(0, n - 1, 'a') << endl;
    }
}