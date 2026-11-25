#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string a, b, ans = "";
    cin >> a >> b;
    ll n = a.size(), m = b.size();
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            if (a[i - 1] == b[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
        }
    }
    ll i = n, j = m;
    while (i > 0 && j > 0)
    {
        if (a[i - 1] == b[j - 1]) {
            ans += a[i - 1], i--, j--;
        } else if (dp[i - 1][j] >= dp[i][j - 1]) {
            ans += a[i - 1], i--;
        } else {
            ans += b[j - 1], j--;
        }
    }
    while (i > 0) ans += a[i - 1], i--;
    while (j > 0) ans += b[j - 1], j--;
    reverse(ans.begin(), ans.end());
    cout << n + m - dp[n][m] << '\n' << ans;
    return 0;
}