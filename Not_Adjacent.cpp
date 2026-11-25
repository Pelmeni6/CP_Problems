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
    vector<ll> dp(n + 1, 1);
    for (int i = 1; i <= n; i++)
    {
        for (auto &&cnt : pref) cnt[i] = cnt[i - 1];
        pref[s[i - 1] - 'a'][i]++;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            ll a = pref[0][j] - pref[0][i - 1];
            ll b = pref[1][j] - pref[1][i - 1];
            ll c = pref[2][j] - pref[2][i - 1];
            if (a < 2 && b < 2 && c < 2)
            {
                dp[j] = (dp[j] + dp[i] + 1) % MOD;
            }
            else dp[j] = (dp[j] + dp[i]) % MOD;
        }
    }
    cout << dp[n];
    return 0;
}