#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    string ans = "";
    cin >> n >> m;
    vector<vector<ll>> dp(n + 3, vector<ll> (m + 3)), A(n + 1, vector<ll> (m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) cin >> A[i][j];
    }
    dp[n][m] = A[n][m];
    for (int i = n; i > 0; i--)
    {
        for (int j = m; j > 0; j--)
        {
            dp[i][j] = min(dp[i][j + 1], dp[i + 1][j]) + A[i][j];
            if (i == n) dp[i][j] = dp[i][j + 1] + A[i][j];
            if (j == m) dp[i][j] = dp[i + 1][j] + A[i][j];
        }
    }
    ll i = 1, j = 1;
    while (i < n || j < m)
    {
        if (i < n && dp[i][j] == A[i][j] + dp[i + 1][j])
        {
            ans.push_back('D');
            i++;
        }
        else {
            ans.push_back('R');
            j++;
        }
    }
    
    cout << dp[1][1] << '\n' << ans;
    return 0;
}