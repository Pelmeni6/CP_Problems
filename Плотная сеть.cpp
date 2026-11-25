#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<vector<ll>> A(n + 1, vector<ll> (n + 1));
    vector<ll> dp(n + 1, 1e18);
    vector<bool> used(n + 1);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++) cin >> A[i][j];
    }
    dp[1] = 0;
    for (int i = 1; i <= n; i++)
    {
        ll x = -1;
        for (int j = 1; j <= n; j++)
        {
            if (!used[j] && (x == -1 || dp[j] < dp[x])) x = j;
        }
        used[x] = true;
        ans += dp[x];
        for (int to = 1; to <= n; to++)
        {
            if (!used[to] && dp[to] > A[to][x]) dp[to] = A[to][x];
        }
    }
    cout << ans;
    return 0;
}