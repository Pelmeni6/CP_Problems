#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, sum = 1;
    cin >> n >> k;
    vector<ll> dp(n + 1);
    dp[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        dp[i] = sum % MOD;
        sum = (sum + dp[i]) % MOD;
        if(i >= k) sum = (sum - dp[i - k] + MOD) % MOD;
    }
    cout << dp[n] << '\n';
    return 0;
}