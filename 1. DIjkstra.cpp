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


int v, e, s, t;
int parent[1009], visited[1009], d[1009], truoc[1009];
vector<pi> ke[1009];
vector<vector<int>> adj(1009);
int a[1009][1009];

void input(int v)
{
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> a[i][j];
            if(a[i][j] == 0) a[i][j] = 10000;
        }
    }
}

void Dijkstra(int s)
{
    d[s] = 0;
    visited[s] = 1;
    FOR(i, 1, v)
    {
        d[i] = a[s][i];
        truoc[i] = s;
    }
    while(1)
    {
        int u = 0, min = 10000;
        FOR(i, 1, v) // tìm đỉnh u có đường đi nhỏ nhất
        {
            if(visited[i] == 0 && d[i] < min)
            {
                u = i;
                min = d[i];
            }
        }
        if(u == 0) break;
        // thăm đỉnh u
        visited[u] = 1;
        FOR(i, 1, v)
        {
            if(visited[i] == 0 && d[i] > d[u] + a[u][i])
            {
                d[i] = d[u] + a[u][i];
                truoc[i] = u;
            }
        }
    }
}
int main()
{
    fast;
    // freopen("DN.INP", "r", stdin);
    // freopen("DN.OUT", "w", stdout);
    cin >> v >> s >> t;
    input(v);
    Dijkstra(s);
    if(d[t] == 10000) cout << 0 << endl;
    else
    {
        cout << d[t] << endl;
        vector<int> res;
        while(t != s)
        {
            res.pb(t);
            t = truoc[t];
        }
        res.pb(s);
        FORD(i, res.size() - 1, 0) cout << res[i] << " ";
        cout << endl;
    }
    return 0;
}


