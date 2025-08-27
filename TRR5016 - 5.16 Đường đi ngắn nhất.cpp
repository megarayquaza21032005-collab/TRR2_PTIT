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
int parent[1009], visited[1009], d[1009][1009], trace[1009][1009];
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
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            if(a[i][j] != 0 && a[i][j] != 10000)
            {
                trace[i][j] = i;
                d[i][j] = a[i][j];
            }
            else d[i][j] = 10000;
        }
    }
    FOR(k, 1, v)
    {
        FOR(i, 1, v)
        {
            FOR(j, 1, v)
            {
                if(d[i][j] > d[i][k] + d[k][j])
                {
                    d[i][j] = d[i][k] + d[k][j];
                    trace[i][j] = trace[k][j];
                }
            }
        }
    }
}
int main()
{
    fast;
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    cin >> v;
    input(v);
    int x, y, M = INT_MIN;
    Floyd();
    // tìm d lớn nhất trong ma trận d (ma trận d lưu đường đi nhỏ nhất giữa 2 đỉnh (u, v) bất kì)
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            if(d[i][j] != 10000 && d[i][j] > M)
            {
                M = d[i][j];
                x = i; y = j;
            }
        }
    }
    cout << x << " " << y << " " << d[x][y] << endl;
    vector<int> res;
    while(y != x) 
    {
        res.pb(y);
        y = trace[x][y];
    }
    res.pb(x);
    //cout << res.size() << endl;
    FORD(i, res.size() - 1, 0) cout << res[i] << " ";
    return 0;
}