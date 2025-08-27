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

int g[1001][1001], visited[1001], parent[1001], d[1001];
int im[1001][10000];
int in_deg[1001], out_deg[1001];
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
            if(g[i][j] != 0) ke[i].pb(j);
        }
    }
    FOR(i, 1, v) sort(ke[i].begin(), ke[i].end());
}
int PathsLength2(int s, int t)
{
    int cnt = 0;
    FOR(i, 1, v)
    {
        if(g[s][i] && g[i][t]) ++cnt;
    }
    return cnt;
}

void BFS(int u)
{
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty())
    {
        int x = q.front(); 
        q.pop();
        for(int v : ke[x])
        {
            if(visited[v] == 0)
            {
                visited[v] = 1;
                q.push(v);
                parent[v] = x;
            }
        }
    }
}
int main()
{
    fast;
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    int T; cin >> T;
    cin >> v;
    int s, t; cin >> s >> t;
    input();
    if(T == 1) cout << PathsLength2(s, t);
    else
    {
        ms(visited, 0);
        ms(parent, 0);
        vector<int> path;
        BFS(s);
        if(visited[t] == 0) cout << 0;
        else
        {
            while(t != s)
            {
                path.pb(t);
                t = parent[t];
            }
            path.pb(s);
            reverse(path.begin(), path.end());
            for(int x : path)
            {
                cout << x << " ";
            }
        }
    }
    return 0;
}