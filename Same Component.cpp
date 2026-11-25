#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> parent, size;
    DSU(ll n){
        parent.resize(n + 1); size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }
    ll find(ll x){
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
    }
    void check(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) cout << "YES\n";
        else cout << "NO\n";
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
        string s;
        ll u, v;
        cin >> s >> u >> v;
        if (s == "UNION") dsu.add(u, v);
        else dsu.check(u, v);
    }
    return 0;
}