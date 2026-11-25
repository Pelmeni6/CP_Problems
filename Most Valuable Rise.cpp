#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n + 1), w(n + 1), dp(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++) cin >> w[i];
    for (int i = 1; i <= n; i++)
    {
        dp[i] = w[i];
        for (int j = 1; j <= i; j++)
        {
            if (A[i] > A[j]) dp[i] = max(dp[i], dp[j] + w[i]);
        }
        ans = max(dp[i], ans);
    }
    cout << ans;
    return 0;
}