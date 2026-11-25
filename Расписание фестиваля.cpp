#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
char c[] = {'A', 'B', 'C'};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    string ans = "";
    vector<vector<ll>> dp(3, vector<ll> (n + 1, 0)), parent(3, vector<ll> (n + 1));
    for (int i = 1; i <= n; i++)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        if (dp[1][i - 1] > dp[2][i - 1]) dp[0][i] = dp[1][i - 1] + a, parent[0][i] = 1;
        else dp[0][i] = dp[2][i - 1] + a, parent[0][i] = 2;
        if (dp[0][i - 1] > dp[2][i - 1]) dp[1][i] = dp[0][i - 1] + b, parent[1][i] = 0;
        else dp[1][i] = dp[2][i - 1] + b, parent[1][i] = 2;
        if (dp[1][i - 1] > dp[0][i - 1]) dp[2][i] = dp[1][i - 1] + c, parent[2][i] = 1;
        else dp[2][i] = dp[0][i - 1] + c, parent[2][i] = 0;
    }
    ll best = 0;
    if (dp[best][n] < dp[1][n]) best = 1;
    if (dp[best][n] < dp[2][n]) best = 2;
    cout << dp[best][n] << '\n';
    ll curr = best;
    for (int i = n; i > 0; i--)
    {
        ans += c[curr];
        curr = parent[curr][i];
    }
    reverse(ans.begin(), ans.end());
    cout << ans;
    return 0;
}