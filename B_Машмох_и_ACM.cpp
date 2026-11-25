#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<vector<ll>> dp(n + 1, vector<ll> (k + 1));
    for (int i = 1; i <= n; i++) dp[i][1] = 1;
    for (int i = 2; i <= k; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            for (int m = j; m <= n; m+=j) dp[j][i] = (dp[m][i - 1] + dp[j][i]) % MOD;
        }
    }
    for (int i = 1; i <= n; i++) ans = (ans + dp[i][k]) % MOD;
    cout << ans;
    return 0;
}