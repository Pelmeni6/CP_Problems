#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s, t, k;
    cin >> n >> s >> t >> k;
    vector<vector<ll>> dp(k + 1, vector<ll> (n + 1));
    dp[0][s] = 1;
    for (int i = 1; i <= k; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j > 1) dp[i][j] += dp[i - 1][j - 1];
            if (j < n) dp[i][j] += dp[i - 1][j + 1];
            dp[i][j] %= MOD;
        }
    }
    cout << dp[k][t];
    return 0;
}