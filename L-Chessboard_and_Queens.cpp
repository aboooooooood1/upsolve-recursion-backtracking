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

char grid[N][N];
vector<pair<int, int>> queen;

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
    return grid[row][col] != '*';
}

int ans;
void placeQueen(int row, int col)
{

    // base case
    if (col == 8)
    {
        ans++;
        return;
    }
    // transition
    for (int r = 0; r < 8; r++)
    {
        if (valid(r, col))
        {
            queen.push_back({r, col});
            placeQueen(r, col + 1);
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

        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 8; j++)
            {
                cin >> grid[i][j];
            }
        }
        placeQueen(0, 0);
        cout << ans << endl;
    }
}