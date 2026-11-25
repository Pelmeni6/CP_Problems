#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> dp(n + 1, 1e18), parent(n + 1), ans;
    dp[1] = 0;
    for (int i = 2; i <= n; i++) {
        if (dp[i - 1] + 1 < dp[i]) dp[i] = dp[i - 1] + 1, parent[i] = i - 1;
        if (i % 2 == 0 && dp[i / 2] + 1 < dp[i]) dp[i] = dp[i / 2] + 1, parent[i] = i / 2;
        if (i % 3 == 0 && dp[i / 3] + 1 < dp[i]) dp[i] = dp[i / 3] + 1, parent[i] = i / 3;
    }
    cout << dp[n] << '\n';
    ll curr = n;
    while (curr)
    {
        ans.push_back(curr);
        curr = parent[curr];
    }
    reverse(ans.begin(), ans.end());
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}