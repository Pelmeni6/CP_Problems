#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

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
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (X > Y) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
    }
    ll ans(ll x){
        ll X = find(x);
        return size[X];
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
        cin >> s;
        if (s == "UNION"){
            ll u, v;
            cin >> u >> v;
            dsu.add(u, v);
        }
        else {
            ll x;
            cin >> x;
            cout << dsu.ans(x) << '\n';
        }
    }
    
    return 0;
}