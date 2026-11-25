#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, s;
    cin >> n >> s;
    vector<ll> DP(s + 1, 0);
    DP[0] = 1;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        for (int i = s; i >= x; i--) DP[i] = (DP[i] + DP[i - x]) % MOD;
    }
    cout << DP[s];
    return 0;
}