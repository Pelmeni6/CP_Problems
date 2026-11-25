#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = -1e18;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 2, -1e18));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            ll x; cin >> x;
            dp[i][j] = max({dp[i - 1][j], dp[i - 1][j - 1], dp[i - 1][j + 1]}) + x;
            if (i == 1) dp[i][j] = x;
        }
    }
    for (int i = 1; i <= m; i++) ans = max(ans, dp[n][i]);
    cout << ans;
    return 0;
}