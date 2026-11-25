#include <iostream>

using namespace std;

void solve() {
    long long n, w;
    cin >> n >> w;
    if (w > n) {
        cout << n << "\n";
    } else {
        cout << n - (n / w) << "\n";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}