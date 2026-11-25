#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct edge{ll u, v, w;};

struct DSU
{
    vector<ll> parent, size;
    DSU(ll n){
        parent.resize(n + 1);
        size.assign(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }
    ll find(ll x){
        if (parent[x] == x) return x;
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

bool check(edge& a, edge& b) {return b.w >= a.w;}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 0, cnt = 0, sum = 0;
    cin >> n >> m;
    vector<edge> A(m);
    DSU dsu(n);
    for (int i = 0; i < m; i++) {
        cin >> A[i].u >> A[i].v >> A[i].w;
        sum += A[i].w;
    }
    sort(A.begin(), A.end(), check);
    for (int i = 0; i < m; i++)
    {
        ll u = A[i].u, v = A[i].v, w = A[i].w;
        if (dsu.add(u, v)) ans += w, cnt++;
        if (cnt >= n - 1) break;
    }
    cout << sum - ans;
    return 0;
}