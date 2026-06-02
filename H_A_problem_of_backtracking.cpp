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
const int N = 11, M = 25005, MOD = 998244353, oo = 2e18;

using namespace std;


int n, k;
vector<int> arr, res, ans;
bool vis[N];

bool get(int i, int sum, set<int> &st)
{
    if (st.empty())
    {
        return true;
    }
    set<int> temp = st;
    for (auto j : temp)
    {
        if (sum + arr[i] * j > k)
            break;

        res.push_back(j);
        st.erase(j);
        if (get(i + 1, sum + arr[i] * j, st))
        {
            return true;
        }
        st.insert(j);
        res.pop_back();
    }
    return false;
}

signed main()
{
    Abood
    int tc = 1; cin >> tc;
    while (tc--)
    {
        res.clear();
        arr.assign(10, 0);
        for (int i = 0; i < 10; i++)
        {
            cin >> arr[i];
        }
        cin >> k;
        set<int> st = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

        if (!get(0, 0, st))
        {
            cout << -1 << endl;
        }
        else
        {
            for (auto it : res)
            {
                cout << it << " ";
            }
            cout << endl;
        }
    }
}