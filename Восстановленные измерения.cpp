#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 0;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 2));
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    if (A[1] == 0)
    {
        for (int  i = 1; i <= m; i++)dp[1][i] = 1;
    } else dp[1][A[1]] = 1;
    for (int i = 2; i <= n; i++)
    {
        if (A[i] == 0)
        {
            for (int j = 1; j <= m; j++)
            {
                dp[i][j] = (dp[i - 1][j - 1] + dp[i - 1][j] + dp[i - 1][j + 1]) % MOD;
            }
        }
        else dp[i][A[i]] = (dp[i - 1][A[i] - 1] + dp[i - 1][A[i]] + dp[i - 1][A[i] + 1]) % MOD;
    }
    for (int i = 1; i <= m; i++) ans = (ans + dp[n][i]) % MOD;
    cout << ans << '\n';
    return 0;
}