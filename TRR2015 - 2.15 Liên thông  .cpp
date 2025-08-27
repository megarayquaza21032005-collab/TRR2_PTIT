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
int v, e, cnt = 0;
vector<vector<int>> ke(1009), ke_cohuong(1009);
vector<Edge> canh;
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
                ke[j].pb(i);
                ke_cohuong[i].pb(j);
            }
        }
    }
    FOR(i, 1, v) sort(ke[i].begin(), ke[i].end());
}

void DFS(int u)
{
    visited[u] = 1;
    for(int x : ke[u])
    {
        if(visited[x] == 0) DFS(x);
    }
}

void DFS1(int u)
{
    visited[u] = 1;
    for(int x : ke_cohuong[u])
    {
        if(visited[x] == 0) DFS1(x);
    }
}

void BFS(int u)
{
    queue<int> q;
    q.push(u);
    visited[u] = cnt;
    while(!q.empty())
    {
        int v = q.front(); 
        q.pop();
        for(int x : ke[v])
        {
            if(visited[x] == 0)
            {
                visited[x] = cnt;
                q.push(x);
            }
        }
    }
}

bool connected()
{
    ms(visited, 0);
    DFS(1);
    FOR(i, 1, v)
    {
        if(visited[i] == 0) return false;
    }
    return true;
}

bool strongly_connected()
{
    FOR(i, 1, v)
    {
        ms(visited, 0);
        DFS1(i);
        FOR(j, 1, v)
        {
            if(visited[j] == 0) return false;
        }
    }
    return true;
}
int main()
{
    fast;
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> v;
    input();
    if(strongly_connected())
    {
        cout << 1 << endl;
    }
    else
    {
        if(connected())
        {
            cout << 2 << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
    return 0;
}