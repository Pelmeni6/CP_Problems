#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int MAX = 100005;
bool isPrime[MAX], is2017Like[MAX];
ll pref[MAX];

void precompute() {
    fill(isPrime, isPrime + MAX, true);
    isPrime[0] = isPrime[1] = false;
    for (int p = 2; p * p < MAX; p++) {
        if (isPrime[p]) {
            for (int i = p * p; i < MAX; i += p) {
                isPrime[i] = false;
            }
        }
    }
    for (int i = 1; i < MAX; i++) {
        if (i % 2 != 0 && isPrime[i] && isPrime[(i + 1) / 2]) {
            is2017Like[i] = true;
        } else {
            is2017Like[i] = false;
        }
        pref[i] = pref[i - 1] + (is2017Like[i] ? 1 : 0);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int q;
    if (cin >> q) {
        while (q--) {
            ll l, r;
            cin >> l >> r;
            cout << pref[r] - pref[l - 1] << "\n";
        }
    }

    return 0;
}