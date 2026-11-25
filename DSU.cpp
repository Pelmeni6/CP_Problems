#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> parent, size;
    DSU(int n){
        parent.resize(n + 1);
        size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll x, ll y){
        ll X = find(x), Y = find(y);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        size[Y] += size[X], parent[X] = Y;
    }
    bool check(ll u, ll v){
        return find(u) == find(v);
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
        ll x, u, v;
        cin >> x >> u >> v;
        if (x) dsu.add(u, v);
        else
        {
            if (dsu.check(u, v)) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}