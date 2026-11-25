#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> dp(m + 1);
    for (int i = 1; i <= n; i++)
    {
        ll w, v;
        cin >> w >> v;
        for (int j = m; j >= w; j--) dp[j] = max(dp[j], dp[j - w] + v);
    }
    cout << dp[m];
    return 0;
}