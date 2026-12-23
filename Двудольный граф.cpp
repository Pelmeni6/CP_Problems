#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    vector<ll> p;
    vector<set<ll>> A;
    DSU(ll n){
        p.resize(n + 1); A.resize(n + 1);
        iota(p.begin(), p.end(), 0);
        for (int i = 0; i <= n; i++) A[i].insert(i);
    }
    ll find(ll x){
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    void add(ll u, ll v){
        ll X = find(u), Y = find(v);
        if (X == Y) return;
        if (A[X].size() > A[Y].size()) swap(X, Y);
        for (auto &&i : A[X]) A[Y].insert(i);
        A[X].clear();
        p[X] = Y;
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, q;
    cin >> n >> m >> q;
    return 0;
}