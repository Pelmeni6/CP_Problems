#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> DP(n + 1, vector<ll> (m + 1));
    DP[1][1] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++) {
            if (i == 1 && j == 1) continue;
            DP[i][j] = (DP[i - 1][j] + DP[i][j - 1]) % MOD;
        }
    }
    cout << DP[n][m];
    return 0;
}