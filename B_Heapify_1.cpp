#include <iostream>
#include <vector>
using namespace std;

int get_odd_base(int n) {
    while (n > 0 && n % 2 == 0) {
        n /= 2;
    }
    return n;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool possible = true;

    for (int i = 1; i <= n; i++) {
        int val;
        cin >> val;
        if (get_odd_base(i) != get_odd_base(val)) {
            possible = false;
        }
    }

    if (possible) cout << "YES\n";
    else cout << "NO\n";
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