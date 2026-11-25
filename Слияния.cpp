#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> p, sz;
    DSU(ll n){
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
        sz.assign(n + 1, 0);
    }
    ll find(ll x){
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    void unite(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (sz[X] > sz[Y]) swap(X, Y);
        p[X] = Y, sz[Y] += sz[X];
    }
    char same(ll u, ll v){
        if (find(u) == find(v)) return 'S';
        return 'N';
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    DSU dsu(n);
    while (k--)
    {
        char t;
        ll u, v;
        cin >> t >> u >> v;
        if (t == 'F') dsu.unite(u, v);
        else cout << dsu.same(u, v) << '\n';
    }
    return 0;
}