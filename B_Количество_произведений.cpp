#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, mn_cnt = 0;
    cin >> n;
    ll full = (n * (n - 1)) / 2 + n;
    vector<ll> dp(n + 1), A(n), cnt(2);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++)
    {
        cnt[mn_cnt % 2]++;
        if (A[i - 1] < 0) mn_cnt++;
        dp[i] = dp[i - 1] + cnt[mn_cnt % 2];
    }
    cout << full - dp[n] << ' ' << dp[n];
    return 0;
}