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
int in_deg[1001], out_deg[1001];
int v, e;
vector<vector<int>> ke(1009);
vector<pair<int, int>> canh;

void AdjacencyEdgeList()
{
    cin >> v >> e;
    FOR(i, 1, e)
    {
        int x, y; cin >> x >> y;
        canh.pb({x, y});
        ke[x].pb(y);
        g[x][y] = 1;
        out_deg[x]++;
        in_deg[y]++;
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
            cout << ke[i].size() << " ";
            for(auto x : ke[i])
            {
                cout << x << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
