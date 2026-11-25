#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> dp(n + 1, 1e18);
    dp[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        string s = to_string(i);
        for (auto &&c : s) dp[i] = min(dp[i - (c - '0')], dp[i]);
        dp[i]++;
    }
    cout << dp[n];
    return 0;
}