#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> dp(10);

void solve(){
    ll n, ans = 1;
    cin >> n;
    while (n)
    {
        ans *= dp[n % 10], n /= 10;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    for (int i = 1; i <= 10; i++) dp[i - 1] += i;
    for (int i = 1; i <= 9; i++) dp[i] += dp[i - 1];
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}