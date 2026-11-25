#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size(), ans = -1e18;
    vector<vector<ll>> dp(n + 3, vector<ll> (n + 3));
    vector<ll> pref_a(n + 1), pref_b(n + 1);
    for (int i = 1; i <= n; i++)
    {
        pref_a[i] = pref_a[i - 1], pref_b[i] = pref_b[i - 1];
        if (s[i - 1] == 'a') pref_a[i]++;
        else pref_b[i]++;
    }
    for (int i = 1; i <= n + 1; i++) {
        for (int j = i - 1; j <= n; j++) {
            dp[i][j] = pref_a[i - 1] + (pref_b[j] - pref_b[i - 1]) + (pref_a[n] - pref_a[j]);
            ans = max(ans, dp[i][j]);
        }
    }
    cout << ans;
    return 0;
}