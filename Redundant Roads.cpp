#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> parent, size;
    DSU(ll n){
        parent.resize(n + 1), size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }
    ll find(ll x){
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    bool add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return true;
        if (X > Y) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
        return false;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> ans;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        if (dsu.add(u, v)) ans.push_back(i);
    }
    cout << ans.size() << '\n';
    for (auto &&i : ans) cout << i << '\n';
    return 0;
}