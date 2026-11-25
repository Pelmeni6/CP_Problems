#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 2e5 + 200;
vector<ll> DP(MAX, 0);

ll get_dig(ll x){
    ll ans = 0, MOD = 10;
    while (x != 0)
    {
        ans += x % MOD;
        x /= MOD;
    }
    return ans;
}

void precompute(){
    for (int i = 1; i < MAX; i++) DP[i] = DP[i - 1] + get_dig(i);
}

void solve(){
    ll i;
    cin >> i;
    cout << DP[i] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    precompute();
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}