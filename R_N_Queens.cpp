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
const int N = 9, M = 25005, MOD = 998244353, oo = 2e18;

using namespace std;

int n;
vector<string> grid;
vector<pair<int, int>> queen;
vector<vector<string>> ans;
bool valid(int row, int col)
{
    for (int i = 0; i < queen.size(); i++)
    {
        auto [prevRow, prevCol] = queen[i];
        if (row == prevRow || col == prevCol || abs(row - prevRow) == abs(col - prevCol))
        {
            return false;
        }
    }
    return true;
}

void placeQueen(int row, int col)
{

    // base case
    if (col == n)
    {
        ans.push_back(grid);
        return;
    }
    // transition
    for (int r = 0; r < n; r++)
    {
        if (valid(r, col))
        {
            queen.push_back({r, col});
            grid[r][col] = 'Q';
            placeQueen(r, col + 1);
            grid[r][col] = '.';
            queen.pop_back();
        }
    }
}

signed main()
{
    Abood 
    int tc = 1; // cin>>tc;
    while (tc--)
    {
        cin >> n;
        grid.resize(n, string(n, '.'));
        placeQueen(0, 0);
        for (auto it : ans)
        {
            for (auto s : it)
            {
                cout << s << endl;
            }
            cout << endl;
        }
    }
}