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

void input()
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> g[i][j];
        }
    }
}
void AdjacencyEdgeList()
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            if(g[i][j] == 1)
            {
                ke[i].pb(j);
                canh.pb({i, j});
                out_deg[i]++;
                in_deg[j]++;
            }
        }
    }
}
void IncedenceMatrix(int &m)
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            if(g[i][j] == 1)
            {
                ++m;
                im[i][m] = 1;
                im[j][m] = -1;
            }
        }
    }
}
int main()
{
    fast;
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    cin >> v;
    input();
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
        int m = 0;
        IncedenceMatrix(m);
        cout << v << " " << m << endl;
        FOR(i, 1, v)
        {
            FOR(j, 1, m)
            {
                cout << im[i][j] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
