#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<vector<ll>> dp(3, vector<ll> (n + 1));
    for (int i = 1; i <= n; i++)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        dp[0][i] = a + max(dp[1][i - 1], dp[2][i - 1]);
        dp[1][i] = b + max(dp[0][i - 1], dp[2][i - 1]);
        dp[2][i] = c + max(dp[1][i - 1], dp[0][i - 1]);
    }
    cout << max({dp[1][n], dp[2][n], dp[0][n]});
    return 0;
}