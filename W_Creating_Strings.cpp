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

string s;
bool vis[9];
set<string> st;

void go(string curr)
{

    if (curr.size() == s.size())
    {
        st.insert(curr);
        return;
    }

    for (int i = 0; i < s.size(); i++)
    {
        if (vis[i])
        {
            continue;
        }
        vis[i] = true;
        go(curr + s[i]);
        vis[i] = false;
    }
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> s;
        go("");
        cout << st.size() << endl;
        for (auto x : st)
        {
            cout << x << endl;
        }
    }
}