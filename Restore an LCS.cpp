#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, t, ans;
    cin >> s >> t;
    ll n = s.size(), m = t.size();
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s[i - 1] == t[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    ll i = n, j = m;
    while (i && j)
    {
        if (s[i - 1] == t[j - 1])
        {
            i--, j--, ans.push_back(s[i]);
        }else if (dp[i - 1][j] >= dp[i][j - 1]) {
            i--;
        } else j--;
    }
    reverse(ans.begin(), ans.end());
    cout << dp[n][m] << '\n' << ans;
    return 0;
}