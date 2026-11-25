#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
ll mx = -1e18, B = 1;

void dfs(ll x, ll p, ll d){
    if (d > mx) B = x, mx = d;
    for (auto &&y : A[x])
    {
        if (y != p) dfs(y, x, d + 1);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    A.resize(n + 1);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(1, 0, 0);
    mx = -1e18;
    dfs(B, 0, 0);
    cout << mx;
    return 0;
}