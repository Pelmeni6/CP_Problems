#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
bool ok = true;

struct DSU
{
    vector<ll> p, sz;
    DSU(ll n){
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
        sz.assign(n + 1, 1);
    }
    ll find(ll x){
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    bool add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return false;
        if (sz[X] > sz[Y]) swap(X, Y);
        p[X] = Y, sz[Y] += sz[X];
        return true;
    }
};


void solve(ll t){
    ll n, m;
    cin >> n >> m;
    if (n == 0){ok = false; return;}
    vector<tuple<ll, ll, ll>> A(m);
    vector<pair<ll, ll>> ans;
    DSU dsu(n);
    for (auto &&[w, u, v] : A) cin >> u >> v >> w;
    sort(A.begin(), A.end());
    for (int i = 0; i < m && ans.size() < n - 1; i++)
    {
        auto &&[w, u, v] = A[i];
        if (u > v) swap(u, v);
        if (dsu.add(u, v)) ans.push_back({u, v});
    }
    cout << "Teste " << t << '\n';
    for (auto &&[u, v] : ans) cout << u << ' ' << v << '\n';
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    for (int i = 1; ok; i++) solve(i);
    return 0;
}