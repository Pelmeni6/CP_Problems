#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, rad = 1e18, diam = 0;
    cin >> n >> m;
    vector<vector<ll>> dp(n + 1, vector<ll> (n + 1, 1e18));
    vector<ll> centre, length(n + 1, 0);
    for (int i = 1; i <= n; i++) dp[i][i] = 0;
    for (int i = 0; i < m; i++)
    {
        ll u, v, w;
        cin >> u >> v >> w;
        dp[u][v] = min(dp[u][v], w);
        dp[v][u] = min(dp[v][u], w);
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (dp[i][k] == 1e18 || dp[k][j] == 1e18) continue;
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++) length[i] = max(dp[i][j], length[i]);
        rad = min(rad, length[i]), diam = max(diam, length[i]);
    }
    for (int i = 1; i <= n; i++)
    {
        if (length[i] == rad) centre.push_back(i);
    }
    cout << rad << ' ' << diam << '\n' << centre.size() << ' ';
    for (auto &&i : centre) cout << i << ' ';
    return 0;
}