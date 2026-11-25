#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, W;
    cin >> n >> W;
    vector<ll> w(n + 1), v(n + 1), dp(W + 1);
    for (int i = 1; i <= n; i++) cin >> w[i] >> v[i];
    for (int i = 1; i <= n; i++)
    {
        if (v[i] == 0) continue;
        if (w[i] == 0)
        {
            cout << "UNBOUNDED";
            return 0;
        }
        for (int j = w[i]; j <= W; j++) dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    }
    cout << dp[W];
    return 0;
}