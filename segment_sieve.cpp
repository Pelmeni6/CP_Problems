#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll l, r;
    cin >> l >> r;
    vector<bool> is_prime(r + 1, 1);
    is_prime[0] = 0;
    is_prime[1] = 0;
    for (int i = 2; i * i <= r; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= r; j += i) is_prime[j] = 0;
        }
    }
    for (int i = l; i <= r; ++i) {
        if (is_prime[i]) cout << i << " ";
    }

    return 0;
}