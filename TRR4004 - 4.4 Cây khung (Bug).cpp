#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"
#define pb push_back
#define pi pair<int, int>
#define ms(a, b) memset(a, b, sizeof(a))
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i >= b; --i)
const int mod = 1e9 + 7;
const ll llmod = 1e15 + 7;

struct Edge
{
    int u, v, w;
};


int v, e, s;
int parent[1009], visited[1009], d[1009], mst[1009];
vector<pi> ke[1009];
vector<vector<int>> adj(1009);
int a[1009][1009];

struct cmp {
    bool operator() (pi a, pi b) {
        if (a.first != b.first) return a.first > b.first; // Min theo first
        else return parent[a.second] > parent[b.second];  // Min theo parent
    }
};
void input(int v)
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> a[i][j];
            if(a[i][j] != 0 && a[i][j] != 10000)
            {
                ke[i].pb({j, a[i][j]});
                adj[i].pb(j);
            }
        }
        d[i] = 1e9;
    }
}

void Prim(int u)
{
    priority_queue<pi, vector<pi>, cmp> q;
    vector<Edge> MST;
    int cost = 0;
    q.push({0, u});
    while(!q.empty())
    {
        pi top = q.top(); q.pop();
        int dinh = top.second, trong_so = top.first;
        if(mst[dinh] == 1) continue;
        cost += trong_so;
        mst[dinh] = 1;
        if(dinh != u)
        {
            MST.pb({parent[dinh], dinh, trong_so});
        }
        for(auto x : ke[dinh])
        {
            int v = x.first, w = x.second;
            if(mst[v] == 0 && w < d[v])
            {
                q.push({w, v});
                parent[v] = dinh;
                d[v] = w;
            }
        }
    }
    cout << cost << endl;
    for(auto it : MST)
    {
        cout << min(it.u, it.v) << " " << max(it.u, it.v) << " " << it.w << endl;
    }
}

void DFS(int u)
{
    visited[u] = 1;
    for(int v : adj[u])
    {
        if(visited[v] == 0) DFS(v);
    }
}
bool connected()
{
    DFS(1);
    FOR(i, 1, v)
    {
        if(visited[i] == 0) return false;
    }
    return true;
}
int main()
{
    fast;
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> v >> s;
    input(v);
    if(connected())
    {
        Prim(s);
    }
    else cout << 0 << endl;
    return 0;
}


