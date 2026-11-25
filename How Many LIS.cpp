#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, comb = 0;
    cin >> n;
    vector<ll> A(n + 1), dp(n + 1, 1), cnt(n + 1, 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (A[i] > A[j])
            {
                if (dp[i] < dp[j] + 1)
                {
                    cnt[i] = cnt[j], dp[i] = dp[j] + 1;
                }
                else if (dp[i] == dp[j] + 1) cnt[i] = (cnt[i] + cnt[j]) % MOD;
            }
        }
        if (dp[i] > ans) ans = dp[i];
    }
    cout << ans;
    for (int i = 1; i <= n; i++)
    {
        if (dp[i] == ans) comb = (comb + cnt[i]) % MOD;
    }
    cout << ' ' << comb;
    return 0;
}