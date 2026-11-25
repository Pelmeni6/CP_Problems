#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n + 1), dp(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    dp[1] = 0, dp[2] = abs(A[1] - A[2]);
    for (int i = 3; i <= n; i++)
    {
        dp[i] = 1e18;
        for (int j = 1; j <= k && i - j > 0; j++) dp[i] = min(dp[i], dp[i - j] + abs(A[i] - A[i - j]));
    }
    cout << dp[n];
    return 0;
}