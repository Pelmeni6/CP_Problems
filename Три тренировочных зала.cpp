#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<vector<ll>> dp(3, vector<ll>(n + 1));
    for (int i = 0; i < n; i++)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        dp[0][i + 1] = a + max(dp[1][i], dp[2][i]);
        dp[1][i + 1] = b + max(dp[0][i], dp[2][i]);
        dp[2][i + 1] = c + max(dp[1][i], dp[0][i]);
    }
    ll ans = max({dp[0][n], dp[1][n], dp[2][n]});
    cout << ans;
    return 0;
}