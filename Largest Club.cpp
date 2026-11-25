#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    ll cnt = 1;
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
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X], cnt = max(cnt, size[Y]);
    }
    ll ans(ll x){
        ll X = find(x);
        return size[X];
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
        cout << dsu.cnt << '\n';
    }
    return 0;
}