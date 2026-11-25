#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> parent, size, mn, mx;
    DSU(ll n){
        parent.resize(n + 1); mn.resize(n + 1); mx.resize(n + 1);
        size.assign(n + 1, 1);
        for (int i = 0; i <= n; i++) mn[i] = i, mx[i] = i, parent[i] = i;
    }
    ll find(ll x){
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (size[X] > size[Y]) swap(X, Y);
        parent[X] = Y, size[Y] += size[X];
        mn[Y] = min(mn[Y], mn[X]), mx[Y] = max(mx[Y], mx[X]);
    }
    void ans(ll x){
        ll X = find(x);
        cout << size[X] << ' ' << mn[X] << ' ' << mx[X] << '\n';
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    DSU dsu(n);
    while (q--)
    {
        string s;
        cin >> s;
        if (s == "UNION")
        {
            ll u, v;
            cin >> u >> v;
            dsu.add(u, v);
        }
        else
        {
            ll x;
            cin >> x;
            dsu.ans(x);
        }
    }
    
    return 0;
}