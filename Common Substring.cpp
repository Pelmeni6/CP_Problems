#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, t;
    cin >> s >> t;
    ll n = s.size(), m = t.size(), ans = 0, l, r;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s[i - 1] == t[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
            ans = max(ans, dp[i][j]);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (dp[i][j] == ans)
            {
                l = i, r = j;
                break;
            }
        }
    }
    cout << ans << ' ' << abs(ans - l) + 1 << ' ' << abs(ans - r) + 1; 
    return 0;
}