#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<set<ll>> A;
    map<ll, ll> ans;
    vector<ll> p;
    DSU(ll n){
        A.resize(n + 1);
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
    }
    ll find(ll x){
        if (x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void add(ll u, ll v, ll w){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (A[X].size() > A[Y].size()) swap(X, Y);
        for (auto &&i : A[X])
        {
            if (A[Y].count(i))
            {
                ans[i] = w;
                A[Y].erase(i);
            }
            else A[Y].insert(i);
        }
        p[X] = Y;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<tuple<ll, ll, ll>> A(m);
    DSU dsu(n);
    for (auto &&[w, u, v] : A) cin >> u >> v >> w;
    sort(A.rbegin(), A.rend());
    ll q;
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        ll u, v;
        cin >> u >> v;
        dsu.A[u].insert(i); dsu.A[v].insert(i);
    }
    for (auto &&[w, u, v] : A) dsu.add(u, v, w);
    for (int i = 1; i <= q; i++) cout << dsu.ans[i] << '\n';
    return 0;
}