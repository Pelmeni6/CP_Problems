#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MOD = 1e9 + 7;
const ll MOD1 = 1e9 + 6;

ll binpow(ll a, ll n) {
    ll ans = 1;
    a %= MOD;
    while (n > 0) {
        if (n % 2 != 0) {
            ans = (ans * a) % MOD;
        }
        a = (a * a) % MOD;
        n /= 2;
    }
    return ans;
}

ll f(ll p, ll k) {
    if (p == 1) return (k + 1) % MOD;
    ll ans1 = (binpow(p, k + 1) - 1 + MOD) % MOD;
    ll ans2 = binpow(p - 1, MOD - 2);
    return ans1 * ans2 % MOD;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    ll cnt = 1, pol = 1, ans = 1, j = 1;
    while (t--) {
        ll p, k;
        cin >> p >> k;
        cnt = (cnt * (k + 1)) % MOD;
        ll num = (binpow(p, k + 1) - 1 + MOD) % MOD;
        ll den = binpow(p - 1, MOD - 2);
        pol = pol * ((num * den) % MOD) % MOD;
        ll p_pow = (k * (k + 1) / 2) % MOD1;
        p_pow = (p_pow * j) % MOD1;
        ans = (binpow(ans, k + 1) * binpow(p, p_pow)) % MOD;
        j = (j * (k + 1)) % MOD1;
    }
    cout << cnt << " " << pol << " " << ans << "\n";
    return 0;
}