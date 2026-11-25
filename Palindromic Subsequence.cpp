#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size();
    string b = s;
    reverse(b.begin(), b.end());
    vector<vector<ll>> dp(n + 1, vector<ll> (n + 1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            if (s[i - 1] == b[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
        }
    }
    cout << dp[n][n];
    return 0;
}