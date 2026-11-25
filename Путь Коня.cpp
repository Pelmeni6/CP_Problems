#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 0;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1));
    dp[1][1] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i >= 2) dp[i][j] = (dp[i][j] + dp[i - 2][j - 1]) % MOD;
            if (j >= 2) dp[i][j] = (dp[i][j] + dp[i - 1][j - 2]) % MOD;
        }
    }
    cout << dp[n][m];
    return 0;
}