#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, l;
    cin >> n >> k;
    vector<ll> safe(n + 1, true), dp(n + 1, 0);
    cin >> l;
    while (l--)
    {
        ll x;
        cin >> x;
        safe[x] = false;
    }
    dp[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        if (!safe[i]) continue;
        for (int j = 1; j <= k; j++)
        {
            if (i - j <= 0) break;
            if (safe[i - j]) dp[i] += dp[i - j];
        }
    }
    cout << dp[n];
    return 0;
}