#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = -1e18;
    cin >> n;
    map<ll, ll> cnt;
    vector<ll> dp(1e5 + 67);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        cnt[x]++;
        ans = max(ans, x);
    }
    dp[0] = 0, dp[1] = cnt[1];
    for (int i = 2; i <= ans; i++) dp[i] = max(dp[i - 1], dp[i - 2] + cnt[i] * i);
    cout << dp[ans];
    return 0;
}