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
bool done;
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

bool Bellman_Ford(int s)
{
    d[s] = 0;
    FOR(i, 1, v)
    {
        d[i] = a[s][i];
        truoc[i] = s;
    }
    int k = 1;
    //bool done = true; // ktra chu trình âm
    FOR(k, 1, v - 2)
    {
        //done = true;
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                if(d[i] > d[j] + a[j][i])
                {
                    d[i] = d[j] + a[j][i];
                    truoc[i] = j;
                    //done = false;
                }
            }
        }
    }
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            if(d[i] > d[j] + a[j][i])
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
    }
    else
    {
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
    }
    return 0;
}


