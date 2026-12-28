#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<ll>> A;
vector<ll> cost;

void dfs(ll x, ll p, ll d){
    ll sz = 1;
    for (auto &&to : A[x])
    {
        if (to == p) continue;
        dfs(to, x, d + 1);
        sz += cost[to - 1] + d + 2;
    }
    cost[x - 1] = (sz - 1) - d;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    A.resize(n + 1); cost.resize(n);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(1, -1, 0);
    sort(cost.begin(), cost.end());
    for (int i = 0; i < k; i++) ans += cost[i];
    cout << abs(ans);
    return 0;
}