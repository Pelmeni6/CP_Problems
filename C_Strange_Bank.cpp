#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> dp(n + 1, n + 100);
    dp[0] = 0;
    for (int i = 1; i <= n; ++i) {
        dp[i] = min(dp[i], dp[i - 1] + 1);
        int a = 6, b = 9;
        while (i - a >= 0) {
            dp[i] = min(dp[i], dp[i - a] + 1);
            a *= 6;
        }
        while (i - b >= 0) {
            dp[i] = min(dp[i], dp[i - b] + 1);
            b *= 9;
        }
    }
    cout << dp[n];
    return 0;
}