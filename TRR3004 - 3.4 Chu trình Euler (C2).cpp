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
vector<vector<int>> ke(1009);
int visited[1009], parent[1009], pos_deg[1009], neg_deg[1009];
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
                ke[j].pb(i);
                pos_deg[i]++;
                neg_deg[j]++;
            }
        }
    }
}

void DFS(int u)
{
    visited[u] = 1;
    for(int v : ke[u])
    {
        if(visited[v] == 0) DFS(v);
    }
}
bool connect() // những đỉnh có deg = 0 --> ko cần tính vào tplt
{
    int start = -1;
    FOR(i, 1, v)
    {
        if(pos_deg[i] > 0 || neg_deg[i] > 0)
        {
            start = i;
            break;
        }
    }
    if(start == -1) return true;
    DFS(start);
    FOR(i, 1, v)
    {
        if((pos_deg[i] > 0 || neg_deg[i] > 0) && visited[i] == 0) return false;
    }
    return true;
}
int check_Euler_graph()
{
    if(connect())
    {
        int x = 0, y = 0;
        FOR(i, 1, v)
        {
            if(pos_deg[i] - neg_deg[i] == 1) ++x;
            if(neg_deg[i] - pos_deg[i]  == 1) ++y;
        }
        if(x == 0 && y == 0) return 1;
        else if(x == 1 && y == 1) return 2;
        else return 0;
    }
    else return 0;
}

void Euler_cycle(int u)
{
    stack<int> st;
    vector<int> EC;
    st.push(u);
    while(!st.empty())
    {
        int x = st.top();
        bool check = false;
        FOR(i, 1, v)
        {
            if(a[x][i])
            {
                check = true;
                st.push(i);
                a[x][i] = 0;
                break;
            }
        }
        if(check == false) // không còn đỉnh nào kề đỉnh x
        {
            st.pop();
            EC.pb(x);
        }
    }
    FORD(i, EC.size() - 1, 0)
    {
        cout << EC[i] << " ";
    }
}
int main()
{
    fast;
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    int t; cin >> t;
    if(t == 1)
    {
        cin >> v;
        input(v);
        cout << check_Euler_graph() << endl;
    }
    else
    {
        int start;
        cin >> v >> start;
        input(v);
        Euler_cycle(start);
    }
    return 0;
}


