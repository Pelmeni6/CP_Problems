#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 1e18;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (n + 1, 1e18));
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        dp[u][v] = min(dp[u][v], w);
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (dp[k][j] == 1e18 || dp[i][k] == 1e18) continue;
                dp[i][j] = min(dp[i][j], dp[k][j] + dp[i][k]);
            }
        }
    }
    for (int i = 1; i <= n; i++) ans = min(ans, dp[i][i]);
    if (ans == 1e18) ans = -1;
    cout << ans;
    return 0;
}