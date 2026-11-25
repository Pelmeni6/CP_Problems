#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

ll f(ll l, ll r, ll h, const vector<ll>& pref){
    return (r - l) * h - (pref[r] - pref[l]);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, ans = 1e18;
    cin >> n >> m;
    vector<ll> A(n), pref(n + 1);
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1, 1e18));
    dp[0][0] = 0;
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++) pref[i + 1] = pref[i] + A[i];
    for (int k = 1; k <= m; k++)
    {
        for (int r = 1; r <= n; r++)
        {
            for (int l = 0; l < r; l++)
            {
                dp[r][k] = min(dp[r][k], dp[l][k - 1] + f(l, r, A[r - 1], pref));
            }
        }
    }
    for (int i = 0; i <= m; i++) ans = min(ans, dp[n][i]);
    cout << ans;
    return 0;
}