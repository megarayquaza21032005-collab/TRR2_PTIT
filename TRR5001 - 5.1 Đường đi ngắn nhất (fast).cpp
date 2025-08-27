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

int v, e, s, t;
int parent[1009], visited[1009];
vector<int> d(1009, 10000);
// vector<set<int>> ke(1009);
vector<pi> ke[1009];
int a[1009][1009];

void input(int v)
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> a[i][j];
            if(a[i][j] && a[i][j] != 10000)
            {
                ke[i].pb({j, a[i][j]});
            }
        }
    }
}

void Dijkstra(int s)
{
    priority_queue<pi, vector<pi>, greater<pi>> q;
    d[s] = 0;
    q.push({0, s});
    while(!q.empty())
    {
        int u = q.top().second;
        int cost = q.top().first;
        q.pop();
        if(d[u] < cost) continue;
        for(auto x : ke[u])
        {
            int v = x.first, w = x.second;
            if(d[v] > d[u] + w)
            {
                d[v] = d[u] + w;
                parent[v] = u;
                q.push({d[v], v});
            }
        }
    }

}
int main()
{
    fast;
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    cin >> v >> s >> t;
    input(v);
    Dijkstra(s);
    if(d[t] == 10000)
    {
        cout << 0 << endl;
        return 0;
    }
    cout << d[t] << endl;
    vector<int> res;
    while(s != t)
    {
        res.pb(t);
        t = parent[t];
    }
    res.pb(s);
    FORD(i, res.size() - 1, 0) cout << res[i] << " ";
    return 0;
}


