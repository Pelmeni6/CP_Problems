#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 1e18;
    cin >> n >> k;
    vector<ll> A(n), res;
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    vector<vector<ll>> dp(k + 1, vector<ll>(n + 2, 1e18));
    for (int i = 0; i <= n + 1; i++) dp[0][i] = 0;
    for (int i = 1; i <= k; i++)
    {
        for (int j = n - 2; j >= 0; j--)
        {
            dp[i][j] = dp[i][j + 1];
            if (n - j >= i + i + i)
            {
                ll curr = A[j + 1] - A[j];
                curr *= curr, dp[i][j] = min(dp[i][j], dp[i - 1][j + 2] + curr);
            }
        }
    }
    cout << dp[k][0];
    return 0;
}