#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    ll cnt;
    vector<ll> parent, size;
    DSU(ll n){
        parent.resize(n + 1);
        size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
        cnt = n;
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (X > Y) swap(X, Y);
        parent[X] = Y, size[Y] += size[X], cnt--;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 1e18;
    cin >> n >> m;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
        if (dsu.cnt == 1) {ans = i; break;}
    }
    if (ans == 1e18) cout << -1;
    else cout << ans;
    return 0;
}