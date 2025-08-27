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

int g[1001][1001];
int im[1001][10000];
vector<vector<int>> ke(1009);
vector<pair<int, int>> canh;

void input(int g[][1001], int n)
{
    FOR(i, 1, n)
    {
        FOR(j, 1, n)
        {
            cin >> g[i][j];
        }
    }
}

void AdjacencyEdgeList(int g[][1001], int n)
{
    FOR(i, 1, n)
    {
        FOR(j, 1, n)
        {
            if(g[i][j] == 1)
            {
                ke[i].pb(j);
                if(i < j) canh.pb({i, j});
            }
        }
    }
}

void IncedenceMatrix(int n, int &m)
{
    FOR(i, 1, n - 1)
    {
        FOR(j, i + 1, n)
        {
            if(g[i][j] == 1)
            {
                ++m;
                im[i][m] = 1;
                im[j][m] = 1;
            }
        }
    }
}
int main()
{
    fast;
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t; cin >> t;
    int n; cin >> n;
    input(g, n);
    AdjacencyEdgeList(g, n);
    if(t == 1)
    {
        FOR(i, 1, n)
        {
            cout << ke[i].size() << " ";
        }
    }
    else
    {
        int m = 0;
        IncedenceMatrix(n, m);
        cout << n << " " << m << endl;
        FOR(i, 1, n)
        {
            FOR(j, 1, m)
            {
                cout << im[i][j] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
