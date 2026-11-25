#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> color;
bool ans = true;

void dfs(ll x, ll c){
    color[x] = c;
    for (auto &&i : A[x])
    {
        if (color[i] == c) ans = false;
        else if (color[i] == 0) dfs(i, 3 - c);
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    A.resize(n + 1); color.assign(n + 1, 0);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0) dfs(i, 1);
    }
    if (!ans) cout << "NOT ";
    cout << "BIPARTITE";
    return 0;
}