#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1e18;
    cin >> n;
    vector<vector<ll>> dp(n + 1, vector<ll> (n + 1, -1e18)), A(n + 1, vector<ll> (n + 1, -1e18));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++) cin >> A[i][j];
    }
    dp[1][1] = A[1][1];
    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j <= i; j++){
            dp[i][j] = A[i][j] + max(dp[i - 1][j], dp[i - 1][j - 1]);
        }
    }
    for (int i = 1; i <= n; i++) ans = max(ans, dp[n][i]);
    cout << ans;
    return 0;
}