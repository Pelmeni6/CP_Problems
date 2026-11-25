#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<bool>> dp(n + 1, vector<bool> (n + 1));
    for (int i = 1; i <= n; i++) dp[i][i] = true;
    for (int i = 0; i < m; i++)
    {
        ll u, v;
        cin >> u >> v;
        dp[u][v] = true;
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++) dp[i][j] = dp[i][j] || (dp[i][k] && dp[k][j]);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++) cout << dp[i][j] << ' ';
        cout << '\n';
    }
    return 0;
}