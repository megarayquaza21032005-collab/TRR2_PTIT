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
int parent[1009], visited[1009];
vector<int> d(1009, 10000);
vector<Edge> canh;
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
                canh.pb({i, j, a[i][j]});
            }
        }
    }
}

bool Bellman_Ford(int s)
{
    d[s] = 0;
    FOR(i, 1, v - 1)
    {
        for(auto e : canh)
        {
            int x = e.u, y = e.v, w = e.w;
            if(d[x] < 10000)
            {
                if(d[y] > d[x] + w)
                {
                    d[y] = d[x] + w;
                    parent[y] = x;
                }
            }
        }
    }
    for(auto e : canh)
    {
        int x = e.u, y = e.v, w = e.w;
        if(d[x] < 10000)
        {
            if(d[y] > d[x] + w)
            {
                return true;
            }
        }
    }
    return false;
}
int main()
{
    fast;
    freopen("BN.INP", "r", stdin);
    freopen("BN.OUT", "w", stdout);
    cin >> v >> s >> t;
    input(v);
    if(Bellman_Ford(s))
    {
        cout << -1 << endl;
        return 0;
    }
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


