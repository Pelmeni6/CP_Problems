#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU {
    vector<ll> sz, p;
    DSU(ll n){
        sz.assign(n + 1, 1);
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
    }
    ll find(ll x){
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    ll add(ll u, ll v){
        ll X = find(u), Y = find(v), ans = sz[X] * sz[Y];
        if (X == Y) return 0;
        if (sz[X] > sz[Y]) swap(X, Y);
        p[X] = Y, sz[Y] += sz[X];
        return ans;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, prev = 0;
    cin >> n >> m;
    vector<tuple<ll, ll, ll>> A(n - 1);
    map<ll, ll> ans;
    DSU dsu(n);
    for (auto &&[w, u, v] : A) cin >> u >> v >> w;
    sort(A.begin(), A.end());
    for (auto &&[w, u, v] : A) ans[w] += dsu.add(u, v);
    for (auto &&[key, val] : ans) val += prev, prev = val;
    while (m--)
    {
        ll x;
        cin >> x;
        auto it = ans.upper_bound(x);
        if (it == ans.begin()) cout << "0 ";
        else{
            it--;
            cout << (*it).second << ' ';
        }
    }
    
    return 0;
}