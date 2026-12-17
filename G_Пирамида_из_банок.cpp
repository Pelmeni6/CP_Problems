#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MX = 3e6 + 7;
vector<vector<ll>> dp(1501, vector<ll> (1501));
vector<ll> px(MX), py(MX);

void precalc(){
    ll tot = 1;
    for (int i = 1; i < 1500 && tot < MX; i++)
    {
        for (int j = i; j >= 1 && tot < MX; j--)
        {
            px[tot] = i, py[tot] = i - j + 1, dp[i][i - j + 1] = tot * tot, tot++;
        }
    }
    for (int i = 1; i < 1500; i++)
    {
        for (int j = 1; j < 1500; j++) dp[i][j] += dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1];
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precalc();
    ll q;
    cin >> q;
    while (q--)
    {
        ll x;
        cin >> x;
        cout << dp[px[x]][py[x]] << '\n';
    }
    return 0;
}