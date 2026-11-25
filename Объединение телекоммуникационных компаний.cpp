#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, ans = 0;
    cin >> n >> m >> k;
    vector<tuple<ll, ll, ll, ll>> A(k);
    vector<ll> res;
    DSU dsu(n);
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
    }
    for (int i = 0; i < k; i++)
    {
        auto &&[w, u, v, id] = A[i];
        cin >> u >> v >> w;
        id = i + 1;
    }
    sort(A.begin(), A.end());
    for (int i = 0; i < k && res.size() < n - 1; i++)
    {
        auto &&[w, u, v, id] = A[i];
        if (dsu.add(u, v))
        {
            ans += w;
            res.push_back(id);
        }
    }
    cout << ans << ' ' << res.size() << '\n';
    for (auto &&i : res) cout << i << ' ';
    return 0;
}