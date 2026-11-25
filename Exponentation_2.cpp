#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;

ll binpow(ll base, ll exp, ll mod){
    ll res = 1;
    base %= mod;
    while (exp > 0)
    {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

void solve(){
    ll a, b, c;
    cin >> a >> b >> c;
    cout << binpow(a, binpow(b, c, MOD - 1), MOD) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}