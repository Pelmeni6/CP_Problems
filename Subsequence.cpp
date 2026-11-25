#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, temp = 0;
    cin >> n;
    vector<ll> A(n + 1), dp(n + 1), p(n + 1), res;
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        dp[i] = 1, p[i] = 0;
        for (int j = 1; j < i; j++)
        {
            if (A[i] > A[j] && dp[j] + 1 > dp[i]) dp[i] = dp[j] + 1, p[i] = j;
        }
        if (ans < dp[i]) ans = dp[i], temp = i;
    }
    while (temp)
    {
        res.push_back(A[temp]);
        temp = p[temp];
    }
    reverse(res.begin(), res.end());
    cout << ans << '\n';
    for (auto &&i : res) cout << i << ' ';
    return 0;
}