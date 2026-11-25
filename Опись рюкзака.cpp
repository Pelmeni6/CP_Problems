#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1));
    vector<ll> w(n + 1), v(n + 1), ans;
    for (int i = 1; i <= n; i++) cin >> w[i] >> v[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= m; j++) {
            dp[i][j] = dp[i - 1][j];
            if (j >= w[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + v[i]);
        }
    }
    ll curr = m;
    for (int i = n; i > 0; i--)
    {
        if (dp[i][curr] != dp[i - 1][curr])
        {
            curr -= w[i];
            ans.push_back(i);
        }   
    }
    cout << dp[n][m] << '\n' << ans.size() << '\n';
    for (int i = ans.size() - 1; i >= 0; i--) cout << ans[i] << ' ';
    return 0;
}