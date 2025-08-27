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


int v, e;
int parent[1009], visited[1009];
vector<vector<int>> ke(1009);
int a[1009][1009];
vector<pi> res;

void DFS(int u)
{
    visited[u] = 1;
    for(auto v : ke[u])
    {
        if(visited[v] == 0) DFS(v);
    }
}
void input(int v)
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> a[i][j];
            if(a[i][j])
            {
                ke[i].pb(j);
                ke[j].pb(i);
            }
        }
    }
    FOR(i, 1, v) sort(ke[i].begin(), ke[i].end());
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

void DFS1(int u)
{
    visited[u] = 1;
    for(auto v : ke[u])
    {
        if(visited[v] == 0)
        {
            res.pb({u, v});
            DFS1(v);
        }
    }
}

void BFS1(int u)
{
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty())
    {
        int x = q.front(); q.pop();
        for(int v : ke[x])
        {
            if(visited[v] == 0)
            {
                q.push(v);
                visited[v] = 1;
                res.pb({x, v});
            }
        }
    }
}
int main()
{
    fast;
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    int T; cin >> T;
    int s;
    cin >> v >> s;
    input(v);
    if(T == 1)
    {
        if(connected())
        {
            ms(visited, 0);
            DFS1(s);
            cout << res.size() << endl;
            for(auto x : res)
            {
                cout << min(x.first, x.second) << " " << max(x.first, x.second) << endl;
            }
        }
        else cout << 0 << endl;
    }
    else
    {
        if(connected())
        {
            ms(visited, 0);
            BFS1(s);
            cout << res.size() << endl;
            for(auto x : res)
            {
                cout << min(x.first, x.second) << " " << max(x.first, x.second) << endl;
            }
        }
        else cout << 0 << endl;
    }
    return 0;
}