#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    vector<bool> dp(n + 1);
    dp[0] = true;
    for (int i = 1; i <= n; i++)
    {
        if (A[i] + i <= n && dp[i - 1]) dp[i + A[i]] = true;
        if (i - A[i] - 1 >= 0 && dp[i - A[i] - 1]) dp[i] = true;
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