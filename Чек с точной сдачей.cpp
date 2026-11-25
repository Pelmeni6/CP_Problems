#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, x;
    cin >> n >> x;
    vector<ll> coin(n + 1), dp(x + 1, 1e18), parent(x + 1), ans;
    for (int i = 1; i <= n; i++) cin >> coin[i];
    dp[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = coin[i]; j <= x; j++)
        {
            if (dp[j] > dp[j - coin[i]] + 1) dp[j] = dp[j - coin[i]] + 1, parent[j] = coin[i];
        }
    }
    if (dp[x] == 1e18) {cout << -1; return 0;}
    ll curr = x;
    while (curr)
    {
        ans.push_back(parent[curr]);
        curr -= parent[curr];
    }
    reverse(ans.begin(), ans.end());
    cout << ans.size() << '\n';
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}