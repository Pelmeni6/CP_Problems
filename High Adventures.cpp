#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, len = 1, log = 0;
    cin >> n >> k;
    for ( ; len * len <= n; len++)
    for ( ; (1 << log) <= n; log++)
    if (k >= log) {cout << log; return 0;}
    vector<vector<ll>> dp(k + 1, vector<ll> (len + 1, 1));
    for (int i = 2; i <= k; i++)
    {
        for (int j = 2; j <= len; j++) dp[i][j] += dp[i - 1][j - 1] + dp[i][j - 1];
    }
    for (int i = 1; i <= len; i++)
    {
        if (dp[k][i] >= n) {cout << i; break;}
    }
    return 0;
}