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
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    bool add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return false;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
        return true;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, cnt = 0, sum = 0;
    cin >> n >> m;
    vector<tuple<ll, ll, ll, ll>> edge(m + 1);
    vector<ll> ans;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll w, u, v;
        cin >> u >> v >> w;
        edge[i] = {w, i, u, v};
    }
    sort(edge.begin() + 1, edge.end());
    for (int i = 1; i <= m; i++)
    {
        auto[w, id, u, v] = edge[i];
        if (dsu.add(u, v))
        {
            cnt++, sum += w;
            ans.push_back(id);
        }
        if (cnt >= n - 1) break;
    }
    if (cnt < n - 1){
        cout << -1;
        return 0;
    }
    sort(ans.begin(), ans.end());
    cout << sum << '\n';
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}