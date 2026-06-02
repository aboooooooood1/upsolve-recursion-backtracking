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
vector<int> v;

void go(int i)
{
    if (i > n)
        return;
    if (i)
    {
        v.push_back(i);
    }
    go(i * 10 + 4);
    go(i * 10 + 7);
}

signed main()
{
    Abood
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        n = 1e10;
        go(0);
        sort(v.begin(), v.end());
        int l, r;
        cin >> l >> r;
        int x = lower_bound(v.begin(), v.end(), l) - v.begin(); 
        int y = upper_bound(v.begin(), v.end(), r) - v.begin(); 

        if (l == r)
            cout << v[x] << endl;

        else
        {   
            int sum = 0;
            sum += (min(v[x], r) - l + 1) * v[x]; 
            
            if (r > v[x])
                sum += (r - v[y - 1]) * v[y];

            for (int i = x + 1; i < y; i++)
            {
                sum += (v[i] - v[i - 1]) * v[i];
            }
            cout << sum << endl;
        }
    }
}