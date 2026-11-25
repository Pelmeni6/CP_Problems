#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n + 1), dp(n + 1, 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (A[i] >= A[j]) dp[i] = max(dp[j] + 1, dp[i]);
        }
        ans = max(dp[i], ans);
    }
    cout << ans / 2;
    return 0;
}