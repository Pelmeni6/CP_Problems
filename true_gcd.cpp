#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1e9+7;

ll power(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll max_val = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        max_val = max(max_val, a[i]);
    }
    unordered_map<ll, ll> max_map;
    for (int i = 0; i < n; i++) {
        ll temp = a[i];
        for (ll d = 2; d * d <= temp; d++) {
            if (temp % d == 0) {
                ll count = 0;
                while (temp % d == 0) {
                    count++;
                    temp /= d;
                }
                max_map[d] = max(max_map[d], count);
            }
        }
        if (temp > 1) {
            max_map[temp] = max(max_map[temp], 1LL);
        }
    }
    ll lcm = 1;
    for (auto const& [prime, count] : max_map) {
        lcm = (lcm * power(prime, count)) % MOD;
    }

    cout << lcm << "\n";

    return 0;
}