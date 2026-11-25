#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> depth, parent;

void dfs(ll x, ll p = 0, ll d = 0){
    depth[x] = d;
    parent[x] = p;
    for (auto &&i : A[x])
    {
        if (i != p) dfs(i, x, d + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, r;
    cin >> n >> r;
    A.resize(n + 1); depth.resize(n + 1, -1); parent.assign(n + 1, 0);
    depth[r] = 0, parent[r] = 0;
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(r);
    for (int i = 1; i <= n; i++) cout << parent[i] << ' ' << depth[i] << '\n';
    return 0;
}