#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1, 1e18));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++) cin >> dp[i][j];
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i == 1 && j == 1) continue;
            dp[i][j] += min(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    cout << dp[n][m];
    return 0;
}