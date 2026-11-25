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
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X], cnt--;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<pair<ll, ll>> edge(m + 1);
    vector<ll> A(m + 1), ans;
    DSU dsu(n);
    for (int i = 1; i <= m; i++)
    {
        ll u, v;
        cin >> u >> v;
        edge[i] = {u, v};
    }
    for (int i = 1; i <= m; i++) cin >> A[i];
    for (int i = m; i > 0; i--)
    {
        auto [u, v] = edge[A[i]];
        ans.push_back(dsu.cnt);
        dsu.add(u, v);
    }
    reverse(ans.begin(), ans.end());
    for (auto &&i : ans) cout << i << '\n';
    return 0;
}