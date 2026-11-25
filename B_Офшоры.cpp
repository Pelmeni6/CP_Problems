#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
    int n;
    long long x, y;
    cin >> n >> x >> y;

    vector<long long> a(n);
    long long total_gain = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total_gain += (a[i] / x) * y;
    }

    long long max_money = 0;
    for (int i = 0; i < n; i++) {
        long long current_gain = (a[i] / x) * y;
        long long result = a[i] + (total_gain - current_gain);
        
        if (result > max_money) {
            max_money = result;
        }
    }
    cout << max_money << "\n";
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