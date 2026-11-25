#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU{
    vector<ll> parent, sz;
    bool check = false;
    DSU(ll n){
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0);
        sz.assign(n + 1, 1);
    }
    ll find(ll x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        if (check) return;
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (sz[X] > sz[Y]) swap(X, Y);
        if (sz[Y] + sz[X] > 3)
        {
            check = true;
            return;
        }
        parent[X] = Y, sz[Y] += sz[X];
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, j = 0;
    cin >> n >> m;
    DSU dsu(n);
    vector<vector<ll>> components(n + 1), a, b, c;
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.add(u, v);
    }
    for (int i = 1; i <= n; i++) components[dsu.find(i)].push_back(i);
    for (int i = 1; i <= n; i++)
    {
        ll s = components[i].size();
        if (s == 1) a.push_back(components[i]);
        else if (s == 2) b.push_back(components[i]);
        else if (s == 3) c.push_back(components[i]);
    }
    if (dsu.check || b.size() > a.size()){cout << -1;return 0;}
    vector<vector<ll>> res = c;
    for (int i = 0; i < b.size(); i++)
    {
        res.push_back({b[i][1], b[i][0], a[j][0]});
        j++;
    }
    for (int i = j; i < a.size(); i+=3) res.push_back({a[i][0], a[i + 1][0], a[i + 2][0]});
    for (auto &&i : res)
    {
        cout << i[0] << ' ' << i[1] << ' ' << i[2] << '\n';
    }
    
    return 0;
}