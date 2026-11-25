#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    cin >> n >> s;
    vector<ll> dp(s + 1), A(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    dp[0] = 1;
    for (int i = 1; i <= s; i++) {
        for (int j = 1; j <= n; j++) {
            if (i >= A[j]) dp[i] = (dp[i] + dp[i - A[j]]) % MOD;
        }
    }
    cout << dp[s];
    return 0;
}