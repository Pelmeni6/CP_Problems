#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    cin >> n >> s;
    vector<ll> A(n + 1), dp(s + 24);
    for (int i = 1; i <= n; i++) cin >> A[i];
    dp[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = A[i]; j <= s; j++) dp[j] = (dp[j] + dp[j - A[i]]) % MOD;
    }
    cout << dp[s];
    return 0;
}