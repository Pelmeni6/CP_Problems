#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, W;
    cin >> n >> W;
    vector<vector<ll>> dp(n + 1, vector<ll> (W + 1));
    for (int i = 1; i <= n; i++)
    {
        ll k;
        cin >> k;
        while (k--)
        {
            ll w, v;
            cin >> w >> v;
            for (int j = W; j > 0; j--)
            {
                dp[i][j] = max(dp[i][j], dp[i - 1][j]);
                if (j - w >= 0) dp[i][j] = max(dp[i][j], dp[i - 1][j - w] + v);
            }
        }
    }
    cout << dp[n][W];
    return 0;
}