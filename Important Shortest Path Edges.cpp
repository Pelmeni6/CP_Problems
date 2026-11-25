#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

vector<ll> bfs(ll s, ll n, const vector<vector<ll>>& A){
    vector<ll> dist(n + 1, 1e18);
    queue<ll> q;
    q.push(s);
    dist[s] = 0;
    while (!q.empty())
    {
        ll x = q.front();
        q.pop();
        for (auto &&to : A[x])
        {
            if (dist[to] == 1e18)
            {
                dist[to] = dist[x] + 1;
                q.push(to); 
            }
        }
    }
    return dist;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> A(n + 1);
    vector<pair<ll, ll>> edge(m + 1);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        edge[i] = {u, v};
        A[u].push_back(v);
        A[v].push_back(u);
    }
    vector<ll> to = bfs(1, n, A);
    vector<ll> from = bfs(n, n, A);
    for (int i = 1; i <= m; i++)
    {
        auto[u, v] = edge[i];
        if (((to[u] + from[v] + 1 == to[n]) || (to[v] + from[u] + 1 == to[n])) && to[n] != 1e18) cout << "YES\n";
        else cout << "NO\n";
    }
    
    return 0;
}