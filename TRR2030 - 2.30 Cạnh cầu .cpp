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

int g[1001][1001], visited[1001], parent[1001];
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
            if(g[i][j] != 0)
            {
                ke[i].pb(j);
                if(i < j) canh.pb({i, j});
            }
        }
    }
    //FOR(i, 1, v) sort(ke[i].begin(), ke[i].end());
}

void DFS(int u, int s, int t)
{
    visited[u] = 1;
    for(int x : ke[u])
    {
        if((u == s && x == t) || (u == t && x == s))
        {
            continue;
        }
        if(visited[x] == 0)
        {
            DFS(x, s, t);
        }
    }
}


void BFS(int u, int s, int t)
{
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty())
    {
        int v = q.front(); 
        q.pop();
        for(int x : ke[v])
        {
            if((v == s && x == t) || (v == t && x == s)) continue;
            if(visited[x] == 0)
            {
                visited[x] = 1;
                q.push(x);
            }
        }
    }
}


int tplt(int s, int t)
{
    int dem = 0;
    FOR(i, 1, v)
    {
        if(visited[i] == 0)
        {
            dem++;
            BFS(i, s, t); //DFS(i, s, t)
        }
    }
    return dem;
}

int main()
{
    fast;
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> v;
    input();
    vector<pair<int, int>> res;
    int tplt_before = tplt(-1, -1);
    for(auto x : canh)
    {
        ms(visited, 0);
        int s = x.first, t = x.second;
        int tplt_after = tplt(s, t);
        if(tplt_after > tplt_before)
        {
            res.pb({s, t});
        }
    }
    cout << res.size() << endl;
    for(auto x : res)
    {
        cout << x.first << " " << x.second << endl;
    }
    return 0;
}
