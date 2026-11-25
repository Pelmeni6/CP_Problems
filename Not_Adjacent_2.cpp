#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 998244353;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size();
    vector<vector<ll>> pref(3, vector<ll>(n + 1));
    vector<ll> dp(n + 1);
    for (int i = 1; i <= n; i++)
    {
        for (auto &&cnt : pref) cnt[i] = cnt[i - 1];
        pref[s[i - 1] - 'a'][i]++;
    }
    dp[0] = 1;
    for (ll i = 0; i < n; i++)
    {
        if (dp[i] == 0) continue;
        for (int j = i + 1; j <= min(n, i + 3LL); j++)
        {
            ll a = pref[0][j] - pref[0][i];
            ll b = pref[1][j] - pref[1][i];
            ll c = pref[2][j] - pref[2][i];
            if (a < 2 && b < 2 && c < 2)
            {
                dp[j] = (dp[j] + dp[i]) % MOD;
            }
            else break;
        }
    }
    cout << dp[n];
    return 0;
}