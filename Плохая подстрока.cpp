#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> dp(n + 1);
    dp[0] = 1, dp[1] = 3;
    for (int i = 2; i <= n; i++) dp[i] = (dp[i - 1] * 3) - dp[i - 2];
    cout << dp[n];
    return 0;
}