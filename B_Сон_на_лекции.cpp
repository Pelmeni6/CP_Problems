#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<int> t(n);
    long long initial_theorems = 0;
    for (int i = 0; i < n; ++i) {
        cin >> t[i];
        if (t[i] == 1) {
            initial_theorems += a[i];
            a[i] = 0;
        }
    }

    long long current_window_sum = 0;
    for (int i = 0; i < k; ++i) {
        current_window_sum += a[i];
    }
    long long max_extra = current_window_sum;

    for (int i = k; i < n; ++i) {
        current_window_sum += a[i] - a[i - k];
        if (current_window_sum > max_extra) {
            max_extra = current_window_sum;
        }
    }
    cout << initial_theorems + max_extra << endl;

    return 0;
}