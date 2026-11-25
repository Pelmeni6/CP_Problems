#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<bool> used(200200), used2(200200);
vector<vector<ll>> A;
vector<ll> dp;
ll n, ans = 0;

void dfs(ll x, ll l){
    ans += l, used[x] = true;
    for (auto &&y : A[x])
    {
        if (used[y]) continue;
        dfs(y, l + 1);
        dp[x] += dp[y];
    }
}

void calc(ll x, ll cnt){
    ans = max(ans, cnt), used2[x] = true;
    for (auto &&y : A[x])
    {
        if (used2[y]) continue;
        calc(y, cnt - dp[y] + n - dp[y]);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n;
    A.resize(n + 1); dp.assign(n + 1, 1);
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        A[u].push_back(v);
        A[v].push_back(u);
    }
    dfs(1, 1);
    calc(1, ans);
    cout << ans;
    return 0;
}