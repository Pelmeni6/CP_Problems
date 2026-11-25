#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e5 + 30, MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll t, k;
    cin >> t >> k;
    vector<ll> dp(MAX + 1), pref(MAX + 2);
    dp[0] = 1;
    for (int i = 1; i <= MAX; i++)
    {
        dp[i] = dp[i - 1];
        if (i >= k) dp[i] = (dp[i] + dp[i - k]) % MOD;
    }
    for (int i = 1; i <= MAX + 1; i++) pref[i] = (dp[i - 1] + pref[i - 1]) % MOD;
    while (t--)
    {
        ll l, r;
        cin >> l >> r;
        cout << (pref[r + 1] - pref[l] + MOD) % MOD << '\n';
    }
    return 0;
}