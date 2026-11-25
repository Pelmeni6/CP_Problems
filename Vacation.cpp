#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, a, b, c;
    cin >> n >> a >> b >> c;
    vector<vector<ll>> dp(3, vector<ll> (n + 1));
    dp[0][1] = a, dp[1][1] = b, dp[2][1] = c;
    for (int i = 2; i <= n; i++)
    {
        cin >> a >> b >> c;
        dp[0][i] = a + max(dp[1][i - 1], dp[2][i - 1]);
        dp[1][i] = b + max(dp[0][i - 1], dp[2][i - 1]);
        dp[2][i] = c + max(dp[1][i - 1], dp[0][i - 1]);
    }
    cout << max({dp[0][n], dp[1][n], dp[2][n]});
    return 0;
}