#include<bits/stdc++.h>
typedef __int128_t ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int k, n;
    if (!(cin >> k >> n)) return 0;
    vector<ll> dp(n + 1);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int l = 1; l <= k && i - l >= 0; l++) {
            dp[i] += dp[i - l];
        }
    }
    cout << dp[n] << "\n";
    return 0;
}