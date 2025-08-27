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
int main()
{
    fast;
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> v;
    input();
    FOR(i, 1, v)
    {
        if(visited[i] == 0)
        {
            ++cnt;
            BFS(i);
        }
    }
    cout << cnt << endl;
    vector<vector<int>> res(cnt + 1);
    FOR(i, 1, v)
    {
        res[visited[i]].pb(i);
    }
    FOR(i, 1, cnt)
    {
        for(int x : res[i])
        {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}
