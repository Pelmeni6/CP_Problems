#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e6;
vector<ll> mn(MAX + 1, 0), prime[MAX + 1];
bool check[MAX + 1];

void sieve() {
    for (int i = 2; i <= MAX; ++i) {
        if (mn[i] == 0) {
            for (int j = i; j <= MAX; j += i) {
                if (mn[j] == 0) mn[j] = i;
            }
        }
    }
    for (int i = 1; i <= MAX; ++i) {
        ll temp = i;
        bool ok = true;
        while (temp > 1) {
            ll p = mn[temp];
            temp /= p;
            if (temp % p == 0) {
                ok = false;
                break;
            }
            prime[i].push_back(p);
        }
        check[i] = ok;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    sieve();
    ll n, ans = 0, l = 0;
    cin >> n;
    vector<ll> A(n), last_pos(MAX + 1, -1);
    for (auto &&i : A) cin >> i;
    for (int r = 0; r < n; ++r) {
        if (!check[A[r]]) {
            l = r + 1;
            continue;
        }
        for (int i : prime[A[r]]) {
            if (last_pos[i] >= l) l = last_pos[i] + 1;
            last_pos[i] = r;
        }
        ans += (r - l + 1);
    }
    cout << ans << "\n";

    return 0;
}