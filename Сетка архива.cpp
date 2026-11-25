#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (m + 1, 0));
    vector<string> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i]; 
    if (A[1][0] != '#') dp[1][1] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i == 1 && j == 1) continue;
            dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % MOD;
            if (A[i][j - 1] == '#') dp[i][j] = 0;
        }
    }
    cout << dp[n][m];
    return 0;
}