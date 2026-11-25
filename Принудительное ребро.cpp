#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct graph{ll u; ll v; ll w;};

bool check(const graph& a, const graph& b){
    return b.w > a.w;
}

struct DSU
{
    vector<ll> parent, size;
    DSU(ll n){
        parent.resize(n + 1);
        size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    bool add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return false;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
        return true;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, e, cnt = 0, ans = 0;
    cin >> n >> m >> e;
    vector<graph> edge(m + 1);
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        if (e == i && dsu.add(u, v)) cnt++, ans += w;
        edge[i] = {u, v, w};
    }
    sort(edge.begin() + 1, edge.end(), check);
    for (int i = 1; i <= m; i++)
    {
        auto [u, v, w] = edge[i];
        if (dsu.add(u, v)) cnt++, ans += w;
        if (cnt >= n - 1) break;
    }
    if (cnt < n - 1) ans = -1;
    cout << ans;
    return 0;
}