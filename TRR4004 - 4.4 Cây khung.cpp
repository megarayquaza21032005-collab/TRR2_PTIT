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
int parent[1009], visited[1009], mst[1009];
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
        }
    }
}

void Prim(int s)
{
    deque<Edge> et;
    mst[s] = 1;
    int d = 0;
    while(et.size() < v - 1)
    {
        int min = 10000, u = -1, x = -1;
        // tìm cạnh (u, v) nhỏ nhất với u trong mst còn v trong V
        FOR(i, 1, v)
        {
            if(mst[i] == 1) // đỉnh i nằm trong mst
            {
                FOR(j, 1, v)
                {
                    if(a[i][j] != 0 && a[i][j] != 10000 && a[i][j] < min && mst[j] == 0)
                    {
                        min = a[i][j];
                        u = i; 
                        x = j;
                    }
                }
            }
        }
        if(u == -1 || v == -1)
        {
            cout << "Do thi khong lien thong" << endl;
            return;
        }
        mst[x] = 1;
        d += a[u][x];
        et.push_back({u, x, a[u][x]});
    }
    cout << d << endl;
    while(!et.empty())
    {
        Edge e = et.front(); et.pop_front();
        cout << min(e.u, e.v) << " " << max(e.u, e.v) << " " << e.w << endl;
    }
}
int main()
{
    fast;
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> v >> s;
    input(v);
    Prim(s);
    return 0;
}


