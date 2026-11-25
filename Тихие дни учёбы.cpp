#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n + 1), dp(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    dp[1] = max(0LL, A[1]);
    for (int i = 2; i <= n; i++) dp[i] = max(dp[i - 1], dp[i - 2] + A[i]);
    cout << dp[n];
    return 0;
}