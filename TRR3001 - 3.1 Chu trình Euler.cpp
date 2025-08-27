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
    FOR(i, 1, v)
    {
        FOR(j, 1, v)
        {
            cin >> g[i][j];
            if(g[i][j] != 0)
            {
                ke[i].insert(j);
                deg[i]++;
            }
        }
    }
    //FOR(i, 1, v) sort(ke[i].begin(), ke[i].end());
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

// bool tplt()
// {
//     if(v == 0) return true;
//     ms(visited, 0);
//     FOR(i, 1, v)
//     {
//         if(deg[i] == 0) visited[i] = 1;
//         if(visited[i] == 0)
//         {
//             DFS(i); Gọi DFS(i) vào tất cả các đỉnh của đồ thị ==> sai
//         }
//     }
//     FOR(i, 1, v)
//     {
//         if(visited[i] == 0) return false;
//     }
//     return true;
// }

bool tplt()
{
    ms(visited, 0);
    int start = -1;
    FOR(i, 1, v)
    {
        if(deg[i] > 0)
        {
            start = i;
            break;
        }
    }
    if(start == -1) return true;
    DFS(start);
    FOR(i, 1, v)
    {
        if(deg[i] > 0 && visited[i] == 0) return false;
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
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    int T; cin >> T;
    if(T == 1)
    {
        cin >> v;
        input();
        if(tplt())
        {
            int cnt = 0;
            FOR(i, 1, v)
            {
                if(deg[i] & 1) ++cnt;
            }
            if(cnt == 0) cout << 1;
            else if(cnt == 2) cout << 2;
            else cout << 0;
        }
        else cout << 0;
    }
    else
    {
        cin >> v;
        int u; cin >> u;
        input();
        Euler(u);
    }
    return 0;
}