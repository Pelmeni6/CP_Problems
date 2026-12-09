#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n), dp(n + 1, 1);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j * j <= i; j++)
        {
            if (i % j == 0){
                ll se = (i / j);
                if (A[i - 1] > A[j - 1]) dp[i] = max(dp[j] + 1, dp[i]);
                if (A[i - 1] > A[se - 1]) dp[i] = max(dp[i], dp[se] + 1);
            }
        }
    }
    for (auto &&i : dp) ans = max(ans, i);
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}