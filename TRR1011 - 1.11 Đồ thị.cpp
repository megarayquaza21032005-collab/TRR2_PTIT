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

struct Edge {
    int u, v, w;
};

int g[1001][1001];
int im[1001][10000];
int v, e;
vector<vector<int>> ke(1009);
vector<Edge> canh;

void AdjacencyEdgeList()
{
    cin >> v >> e;
    FOR(i, 1, e)
    {
        int x, y, z; cin >> x >> y >> z;
        canh.pb({x, y, z});
        g[x][y] = z;
        g[y][x] = z;
        ke[x].pb(y);
        ke[y].pb(x);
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
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                if(i == j) g[i][j] = 0;
                else if(g[i][j] == 0) g[i][j] = 1e4;
            }
        }
        cout << v << endl;
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                cout << g[i][j] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}