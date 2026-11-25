#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, W;
    cin >> n >> W;
    vector<vector<ll>> dp(n + 1, vector<ll> (W + 1, 1e18));
    vector<ll> ans;
    dp[0][0] = 0;
    for (int k = 1; k <= n; k++)
    {
        ll w, c;
        cin >> w >> c;
        for (int j = 0; j <= W; j++) dp[k][j] = dp[k - 1][j];
        for (int i = 1; i <= c; i++)
        {
            for (int j = W; j >= (w * i); j--) 
            {
                if (dp[k - 1][j - (w * i)] != 1e18) {
                    dp[k][j] = min(dp[k][j], dp[k - 1][j - (w * i)] + i);
                }
            }
        }
    }
    for (int i = 0; i <= W; i++)
    {
        if (dp[n][i] != 1e18) ans.push_back(i);
    }
    cout << ans.size() << '\n';
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}