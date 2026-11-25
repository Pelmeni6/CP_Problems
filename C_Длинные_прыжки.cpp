#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = -1e18;
    cin >> n;
    vector<vector<ll>> P(n + 1);
    vector<ll> dp(n + 1);
    for (int i = 1; i <= n; i++) cin >> dp[i];
    for (int i = 1; i <= n; i++)
    {
        if (i + dp[i] <= n) P[i + dp[i]].push_back(i);
    }
    for (int i = n; i > 0; i--)
    {
        for (auto &&parent : P[i]) dp[parent] += dp[i];
    }
    for (int i = 1; i <= n; i++) ans = max(ans, dp[i]);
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