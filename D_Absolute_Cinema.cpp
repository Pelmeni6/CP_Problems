#include <iostream>
#include <vector>

using namespace std;

typedef long long ll;

void solve() {
    int n;
    cin >> n;
    vector<ll> f(n + 1);
    for (int i = 1; i <= n; i++) cin >> f[i];
    if (n == 2) {
        cout << f[2] << " " << f[1] << "\n";
        return;
    }
    vector<ll> a(n + 1);
    for (int i = 2; i <= n - 1; i++) {
        a[i] = (f[i - 1] + f[i + 1] - 2 * f[i]) / 2;
    }
    ll diff_1_n = (f[2] - f[1] + f[n] - f[n - 1]) / 2;
    ll remaining_f1 = f[1];
    for (int i = 2; i <= n - 1; i++) {
        remaining_f1 -= a[i] * (i - 1);
    }
    a[n] = remaining_f1 / (n - 1);
    a[1] = diff_1_n + a[n];
    for (int i = 1; i <= n; i++) {
        cout << a[i] << (i == n ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}