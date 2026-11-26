#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int barbijos(int W, int H, std::vector<int>& w, std::vector<int>& h){
    ll n = w.size();
    vector<vector<ll>> dp(W + 1, vector<ll>(H + 1, 1e18));
    for (int i = 0; i < n; i++) dp[w[i]][h[i]] = 0;
    for (ll i = 0; i <= W; i++)
    {
        for (ll j = 0; j <= H; j++)
        {
            dp[i][j] = min(dp[i][j], i * j);
            for (int k = 1; k < i; k++) dp[i][j] = min(dp[i][j], dp[k][j] + dp[i - k][j]);
            for (int k = 1; k < j; k++) dp[i][j] = min(dp[i][j], dp[i][k] + dp[i][j - k]);
        }
    }
    return dp[W][H];
}

//int main(){
//    ios_base::sync_with_stdio(false);
//    cin.tie(0);
//    int W, H, t;
//    cin >> W >> H >> t;
//    vector<int> w(t), h(t);
//    for (int i = 0; i < t; i++) cin >> w[i] >> h[i];
//    cout << barbijos(W, H, w, h);
//    return 0;
//}