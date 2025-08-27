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

int v, e, cnt = 0;
vector<vector<int>> ke(1009), t_ke(1009), vo_huong(1009);
int visited[1009], parent[1009];
int a[1009][1009];
stack<int> st;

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
                t_ke[j].pb(i);
                vo_huong[i].pb(j);
                vo_huong[j].pb(i);
            }
        }
    }
}

void DFS(int u)
{
    visited[u] = 1;
    for(int v : ke[u])
    {
        if(visited[v] == 0)
        {
            DFS(v);
        }
    }
    st.push(u);
}

void DFS1(int u)
{
    visited[u] = 1;
    for(int v : t_ke[u])
    {
        if(visited[v] == 0)
        {
            DFS1(v);
        }
    }
}

void DFS2(int u)
{
    visited[u] = 1;
    for(int v : vo_huong[u])
    {
        if(visited[v] == 0)
        {
            DFS2(v);
        }
    }
}

void Kosaraju()
{
    FOR(i, 1, v)
    {
        if(visited[i] == 0) DFS(i);
    }
    ms(visited, 0);
    int cnt = 0;
    while(!st.empty())
    {
        int u = st.top(); st.pop();
        if(visited[u] == 0)
        {
            cnt++;
            DFS1(u);
        }
    }
    if(cnt == 1)
    {
        cout << 1 << endl;
        return;
    }
    ms(visited, 0);
    DFS2(1);
    int check = 2;
    FOR(i, 1, v)
    {
        if(visited[i] == 0)
        {
            check = 0;
            break;
        }
    }
    cout << check << endl;
}
int main()
{
    fast;
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    cin >> v;
    input(v);
    Kosaraju();
    return 0;
}


