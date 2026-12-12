#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll sz, n = -1, m = -1;
    cin >> sz;
    vector<pair<ll, ll>> A(sz);
    for (auto &&[x, y] : A)
    {
        cin >> x >> y;
        n = max(n, x), m = max(m, y);
    }
    vector<vector<ll>> dp(n + 1, vector<ll>(m + 1)), cnt(n + 1, vector<ll>(m + 1));
    for (auto &&[x, y] : A) cnt[x][y]++;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++) dp[i][j] = cnt[i][j] + max(dp[i - 1][j], dp[i][j - 1]);
    }
    cout << dp[n][m] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}