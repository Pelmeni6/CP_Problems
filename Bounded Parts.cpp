#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, s;
    cin >> n >> s;
    vector<vector<ll>> dp(2, vector<ll>(s + 1, 0));
    dp[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        ll l, r;
        cin >> l >> r;
        vector<ll> pref(s + 1, 0);
        pref[0] = dp[(i - 1) % 2][0];
        for (int j = 1; j <= s; ++j) pref[j] = (dp[(i - 1) % 2][j] + pref[j - 1]) % MOD;
        for (int j = 0; j <= s; ++j) {
            if (j - l < 0) {
                dp[(i % 2)][j] = 0;
            } else if (j - r <= 0) {
                dp[(i % 2)][j] = pref[j - l];
            } else {
                dp[(i % 2)][j] = (pref[j - l] - pref[j - r - 1] + MOD) % MOD;
            }
        }
    }
    
    cout << dp[n % 2][s] << "\n";
    return 0;
}