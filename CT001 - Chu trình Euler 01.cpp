#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"
#define pb push_degk
#define ms(a, b) memset(a, b, sizeof(a))
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i >= b; --i)
const ll mod = 1e9 + 7;

struct Edge {
    int u, v, w;
};

int g[1001][1001], visited[1001], parent[1001], deg[1001];
int im[1001][10000];
int in_deg[1001], out_deg[1001];
int v, e;
//vector<vector<int>> ke(1009);
vector<set<int>> ke(1009);
vector<Edge> canh;

void input()
{
    int x, y;
    FOR(i, 1, e)
    {
        cin >> x >> y;
        ke[x].insert(y);
        ke[y].insert(x);
        deg[x]++;
        deg[y]++;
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
}
void BFS(int u)
{
    queue<int> q;
    q.push(u);
    visited[u] = 1;
    while(!q.empty())
    {
        int x = q.front(); 
        q.pop();
        for(int v : ke[x])
        {
            if(visited[v] == 0)
            {
                visited[v] = 1;
                q.push(v);
            }
        }
    }
}


// bool checklt()
// {
//     ms(visited, 0);
//     int start = -1;
//     FOR(i, 1, v)
//     {
//         if(deg[i] > 0)
//         {
//             start = i;
//             break;
//         }
//     }
//     if(start == -1) return true;
//     DFS(start);
//     FOR(i, 1, v)
//     {
//         if(deg[i] > 0 && visited[i] == 0) return false;
//     }
//     return true;
// }
bool checklt()
{
    ms(visited, 0);
    DFS(1);
    FOR(i, 1, v)
    {
        if(visited[i] == 0) return false;
    }
    return true;
}
void Euler(int v)
{
    stack<int> st;
    vector<int> EC;
    st.push(v);
    while(!st.empty())
    {
        int x = st.top();
        if(ke[x].size() != 0)
        {
            int y = *ke[x].begin();
            st.push(y);
            ke[x].erase(y);
            ke[y].erase(x);
        }
        else
        {
            EC.push_back(x);
            st.pop();
        }
    }
    reverse(EC.begin(), EC.end());
    for(int x : EC)
    {
        cout << x << " ";
    }
}
int main()
{
    fast;
    // freopen("CT.in", "r", stdin);
    // freopen("CT.out", "w", stdout);
    int T; cin >> T;
    if(T == 1)
    {
        cin >> v >> e;
        input();
        if(checklt())
        {
            int cnt = 0;
            FOR(i, 1, v)
            {
                if(deg[i] & 1) ++cnt;
            }
            if(cnt == 0) cout << 1;
            else if(cnt == 2 || cnt == 1) cout << 2;
            else cout << 0;
        }
        else cout << 0;
    }
    else
    {
        cin >> v >> e;
        int u; cin >> u;
        input();
        Euler(u);
    }
    return 0;
}