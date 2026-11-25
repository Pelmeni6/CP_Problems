#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        ll n, ans = 0, mx = -2e18, diff = -2e18;
        cin >> n;
        vector<ll> A(n);
        for (auto &&i : A) cin >> i;
        for (int i = 0; i < n; i++) {
            if (A[i] < mx) {
                diff = max(diff, mx - A[i]);
            } else {
                mx = A[i];
            }
        }
        while (diff > 0) {
            diff >>= 1;
            ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}