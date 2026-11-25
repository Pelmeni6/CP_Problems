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

long long desalambrando(int N, std::vector<int> a, std::vector<int> b, std::vector<int> costo){
    ll m = a.size(), ans = 0, sum = 0;
    vector<tuple<ll, ll, ll>> A(m);
    DSU dsu(N);
    for (int i = 0; i < m; i++)
    {
        auto &&[w, u, v] = A[i];
        w = costo[i], u = a[i], v = b[i], sum += w;
    }
    sort(A.rbegin(), A.rend());
    for (auto &&[w, u, v] : A)
    {
        if (dsu.add(u, v)) ans += w;
    }
    return sum - ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    //int n, m;
    //cin >> n >> m;
    //vector<int> a(m), b(m), costo(m);
    //for (int i = 0; i < m; i++) cin >> a[i] >> b[i] >> costo[i];
    //cout << desalambrando(n, a, b, costo);
    return 0;
}