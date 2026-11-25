#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e5 + 5, INF = 2e18;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, W, ans;
    cin >> n >> W;
    vector<ll> dp(MAX, INF);
    dp[0] = 0;
    for (int i = 1; i <= n; i++) {
        ll w, v;
        cin >> w >> v;
        for (int j = MAX - 1; j >= v; j--) {
            if (dp[j - v] != INF) dp[j] = min(dp[j], dp[j - v] + w);
        }
    }
    for (int i = 0; i < MAX; i++) {
        if (dp[i] <= W) ans = i;
    }
    cout << ans << "\n";
    return 0;
}