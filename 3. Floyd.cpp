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
int parent[1009], visited[1009], d[1009][1009], tiep[1009][1009];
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

void Floyd()
{
    FOR(k, 1, v)
    {
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                if(d[i][j] > d[i][k] + d[k][j])
                {
                    d[i][j] = d[i][k] + d[k][j];
                    tiep[i][j] = k;
                }
            }
        }
    }
}
int main()
{
    fast;
    // freopen("DN.INP", "r", stdin);
    // freopen("DN.OUT", "w", stdout);
    cin >> v;
    input(v);
    s = 1, t = 2;
    cout << d[s][t] << endl;
    while(s != t)
    {
        cout << s << " ";
        s = tiep[s][t];
    }
    cout << endl;
    return 0;
}


