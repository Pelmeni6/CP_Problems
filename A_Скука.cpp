#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, mx = 0;
    cin >> n;
    unordered_map<ll, ll> cnt;
    vector<ll> dp(1e5 + 7);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        cnt[x]++;
        mx = max(x, mx);
    }
    dp[0] = 0, dp[1] = cnt[1];
    for (int i = 2; i <= mx; i++)
    {
        dp[i] = max(dp[i - 1], dp[i - 2] + i * cnt[i]);
    }
    cout << dp[mx];
    return 0;
}