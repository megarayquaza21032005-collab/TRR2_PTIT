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

bool cmp(Edge a, Edge b)
{
    if(a.w != b.w) return a.w < b.w;
    else if(a.u != b.u) return a.u < b.u;
    else return a.v < b.v;
}
int v, e;
int parent[1009], sz[1009];
vector<pi> ke[1009];
vector<Edge> canh;

void init()
{
    FOR(i, 1, v)
    {
        parent[i] = i;
        sz[i] = 1;
    }
}

int find(int u)
{
    if(u == parent[u]) return u;
    else return parent[u] = find(parent[u]);
}

bool Union(int a, int b)
{
    a = find(a);
    b = find(b);
    if(a == b) return false;
    if(sz[a] > sz[b])
    {
        parent[b] = a;
        sz[a] += sz[b];
    }
    else
    {
        parent[a] = b;
        sz[b] += sz[a];
    }
    return true;
}

void input(int v, int e)
{
    FOR(i, 1, e)
    {
        int x, y, z; cin >> x >> y >> z;
        canh.pb({x, y, z});
    }
}

void Kruskal()
{
    sort(canh.begin(), canh.end(), cmp);
    vector<Edge> res;
    int cost = 0;
    for(Edge x : canh)
    {
        if(res.size() == v - 1) break;
        if(Union(x.u, x.v))
        {
            cost += x.w;
            res.pb(x);
        }
    }
    cout << cost << endl;
    for(Edge e : res)
    {
        cout << e.u << " " << e.v << " " << e.w << endl;
    }
}
int main()
{
    fast;
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    int T = 1;
    //cin >> T;
    while(T--)
    {
        cin >> v >> e;
        init();
        input(v, e);
        Kruskal();
        canh = {};

    }
    return 0;
}