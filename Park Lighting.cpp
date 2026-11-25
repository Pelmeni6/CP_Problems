#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> p, sz;
    DSU(ll n){
        sz.assign(n + 1, 1);
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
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


ll f(pair<ll, ll> A, pair<ll, ll> B){
    ll x1 = A.first, x2 = B.first, y1 = A.second, y2 = B.second;
    return floor(sqrt(((x2 - x1) * (x2 - x1)) + ((y2 - y1) * (y2 - y1)))) + 2;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<vector<bool>> dp(n + 1, vector<bool> (n + 1));
    vector<tuple<ll, ll, ll>> edges;
    vector<pair<ll, ll>> A(n + 1);
    DSU dsu(n);
    A[0] = {0, 0};
    for (int i = 0; i < n; i++)
    {
        ll idx, x, y;
        cin >> idx >> x >> y;
        A[idx] = {x, y};
    }
    for (int i = 0; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++) edges.push_back({f(A[i], A[j]), i, j});
    }
    sort(edges.begin(), edges.end());
    for (auto &&[w, u, v] : edges)
    {
        if (dsu.add(u, v)) ans += w, dp[u][v] = true, dp[v][u] = true;
    }
    cout << ans << '\n';
    for (int i = 1; i <= n; i++)
    {
        cout << i << ' ';
        for (int j = 0; j <= n; j++)
        {
            if (dp[i][j]) cout << j << ' ';
        }
        cout << '\n';
    }
    return 0;
}