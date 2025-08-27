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
    cin >> v;
    FOR(i, 1, v)
    {
        int n; cin >> n;
        FOR(j, 1, n)
        {
            int x; cin >> x;
            ke[i].pb(x);
            canh.pb({i, x});
            g[i][x] = 1;
            out_deg[i]++;
            in_deg[x]++;
        }
    }
}

void IncedenceMatrix()
{
    FOR(i, 0, e - 1)
    {
        int u = canh[i].first;
        int v = canh[i].second;
        im[u][i + 1] = 1;
        im[v][i + 1] = -1;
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
        e = canh.size();
        IncedenceMatrix();
        cout << v << " " << e << endl;
        FOR(i, 1, v)
        {
            FOR(j, 1, e)
            {
                cout << im[i][j] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
