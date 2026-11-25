#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> size, parent, mn;
    DSU(int n) {
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0);
        size.assign(n + 1, 1);
        mn.resize(n + 1);
        for (int i = 1; i <= n; i++) mn[i] = i;
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X], mn[Y] = min(mn[Y], mn[X]);
    }
    ll ans(ll x){
        return mn[find(x)];
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    DSU dsu(n);
    while (q--)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
    }
    for (int i = 1; i <= n; i++) cout << dsu.ans(i) << ' ';
    return 0;
}