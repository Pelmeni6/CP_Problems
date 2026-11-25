#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, A, B;
    cin >> n >> A >> B;
    vector<vector<ll>> dp(A + 1, vector<ll> (B + 1));
    for (int i = 1; i <= n; i++)
    {
        ll a, b, v;
        cin >> a >> b >> v;
        for (int i = A; i >= a; i--)
        {
            for (int j = B; j >= b; j--) dp[i][j] = max(dp[i - a][j - b] + v, dp[i][j]);
        }
    }
    cout << dp[A][B];
    return 0;
}