#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    bool bi = true;
    vector<ll> p, sz, edge;
    DSU(ll n){
        p.resize(n + 1); edge.resize(n + 1);
        sz.assign(n + 1, 1);
        iota(p.begin(), p.end(), 0);
    }
    pair<ll, ll> find(ll x){
        if (x == p[x]) return {x, 0};
        auto [root, cost] = find(p[x]);
        p[x] = root, edge[x] ^= cost;
        return {p[x], edge[x]};
    }
    void add(ll u, ll v){
        auto [pX, cX] = find(u);
        auto [pY, cY] = find(v);
        if (pX == pY) {
            if (cX == cY) bi = false;
            return;
        }
        if (sz[pX] > sz[pY]) {swap(pX, pY); swap(cX, cY);}
        p[pX] = pY, sz[pY] += sz[pX], edge[pX] = cX ^ cY ^ 1;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, q;
    cin >> n >> m >> q;
    DSU dsu(n);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
    }
    if (!dsu.bi) {cout << -1; return 0;}
    for (int i = 0; i < q; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
        if (!dsu.bi) {cout << i + 1; return 0;}
    }
    cout << -2;
    return 0;
}