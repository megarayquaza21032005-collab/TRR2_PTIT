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


int v, e, dem = 0, s;
int parent[1009], visited[1009];
vector<vector<int>> ke(1009);
int a[1009][1009], h[1009];
vector<vector<int>> res;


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
            }
        }
    }
}

void Halminton(int u, int cnt, vector<int> &a)
{
    if(cnt == v)
    {
        for(int x : ke[u])
        {
            if(x == s)
            {
                res.pb(a);
                for(auto tmp : a)
                {
                    cout << tmp << " ";
                }
                cout << s << endl;
                ++dem;
                break;
            }
        }
        return;
    }
    else
    {
        for(int v : ke[u])
        {
            if(visited[v] == 0)
            {
                visited[v] = 1;
                a.pb(v);
                Halminton(v, cnt + 1, a);
                a.pop_back();
                visited[v] = 0;
            }
        }
    }
}
int main()
{
    fast;
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    cin >> v >> s;
    input(v);
    visited[s] = 1;
    vector<int> a;
    a.pb(s);
    Halminton(s, 1, a);
    cout << dem << endl;
    return 0;
}


