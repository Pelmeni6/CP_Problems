#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> m >> n;
    vector<vector<ll>> dp(m + 1, vector<ll> (n + 1, 0));
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            ll x;
            cin >> x;
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + x;
        }
    }
    for (int i = 1; i <= m; i++)
    {
        ll ans = 0;
        for (int j = 1; j <= n; j++) ans = max(ans, dp[i][j]);
        cout << ans << ' ';
    }
    
    return 0;
}