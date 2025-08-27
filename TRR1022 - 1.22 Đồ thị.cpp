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
int in_deg[1001], out_deg[1001];
int v, e;
vector<vector<int>> ke(1009);
vector<Edge> canh;


void AdjacencyEdgeList()
{
    cin >> v >> e;
    FOR(i, 1, e)
    {
        int u, v ,w; cin >> u >> v >> w;
        canh.pb({u, v, w});
        ke[u].pb(v);
        g[u][v] = w;
        in_deg[v]++;
        out_deg[u]++;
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
            cout << in_deg[i] << " " << out_deg[i] << endl;
        }
    }
    else
    {
        cout << v << endl;
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                if(i == j)
                {
                    cout << 0 << " ";
                }
                else if(g[i][j] != 0)
                {
                    cout << g[i][j] << " ";
                }
                else
                {
                    cout << 1e4 << " ";
                }
            }
            cout << endl;
        }
    }
    return 0;
}
