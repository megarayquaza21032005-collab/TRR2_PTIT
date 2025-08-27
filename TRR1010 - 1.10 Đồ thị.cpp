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
            if (g[i][j] != 0 && g[i][j] != 10000)
            {
                if(i < j) canh.push_back({i, j, g[i][j]});
                ke[i].push_back(j);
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
            cout << ke[i].size() << " ";
        }
    }
    else
    {
        cout << v << " " << canh.size() << endl;
        for(auto x : canh)
        {
            cout << x.u << " " << x.v << " " << x.w << endl;
        }
    }
    return 0;
}
