#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"
#define pb push_back
#define ms(a, b) memset(a, b, sizeof(a))
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i >= b; --i)
const ll mod = 1e9 + 7;

int g[1001][1001];
int im[1001][10000];
int v, e;
vector<vector<int>> ke(1009);
vector<pair<int, int>> canh;

void AdjacencyEdgeList()
{
    cin >> v >> e;
    FOR(i, 1, e)
    {
        int x, y; cin >> x >> y;
        ke[x].pb(y);
        ke[y].pb(x);
        if(x < y) canh.pb({x, y});
        else canh.pb({y, x});
        g[x][y] = 1;
        g[y][x] = 1;
    }
}

int main()
{
    fast;
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    AdjacencyEdgeList();
    if(t == 1)
    {
        FOR(i, 1, v)
        {
            cout << ke[i].size() << " ";
        }
    }
    else
    {
        cout << v << endl;
        FOR(i, 1, v)
        {
            cout << ke[i].size() << " ";
            sort(ke[i].begin(), ke[i].end());
            for(int x : ke[i]) cout << x << " ";
            cout << endl;
        }
    }
    return 0;
}
