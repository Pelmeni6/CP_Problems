#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    vector<bool> dp(n + 1);
    dp[0] = true;
    for (int i = 1; i <= n; i++)
    {
        if (A[i] + i <= n) dp[i + A[i]] = dp[i + A[i]] || dp[i - 1];
        if (i - A[i] - 1 >= 0) dp[i] = dp[i] || dp[i - A[i] - 1];
    }
    if (dp[n]) cout << "YES\n";
    else cout << "NO\n";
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