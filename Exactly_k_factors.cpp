#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAXN = 1000000;
ll sieve[MAXN + 1], pref[11][MAXN + 1];

void precompute() {
    for (int i = 2; i <= MAXN; ++i) {
        if (sieve[i] == 0) {
            for (int j = i; j <= MAXN; j += i) sieve[j]++;
        }
    }
    for (int k = 0; k <= 10; ++k) {
        for (int x = 1; x <= MAXN; ++x) {
            pref[k][x] = pref[k][x - 1];
            if (sieve[x] == k) pref[k][x]++;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t;
    cin >> t;
    while (t--) {
        ll l, r, k;
        cin >> l >> r >> k;
        if (k > 10) {
            cout << 0 << "\n";
        } else cout << pref[k][r] - pref[k][l - 1] << "\n";
    }

    return 0;
}