#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<vector<pair<ll, ll>>> A;
vector<ll> dp;

void dfs(ll x, ll p, ll idx){
    for (auto &&[to, id] : A[x])
    {
        if (to == p) continue;
        if (id < idx) dp[to]++;
        dp[to] += dp[x];
        dfs(to, x, id);
    }
}

void solve(){
    ll n, ans = 0;
    cin >> n;
    A.assign(n + 1, {}); dp.assign(n + 1, 0);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back({v, i});
        A[v].push_back({u, i});
    }
    dp[1] = 1;
    dfs(1, -1, 0);
    for (auto &&i : dp) ans = max(ans, i);
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}