#include<bits/stdc++.h>
using namespace std;

bool check(const vector<int>& b, int n, int k, const string& r) {
    for (int i = 0; i <= n - k; i++) {
        int ones_cnt = 0;
        for (int j = i; j < i + k; j++) {
            ones_cnt += b[j];
        }
        if ((ones_cnt % 2) != (r[i] - '0')) {
            return false;
        }
    }
    return true;
}

void solve() {
    int n, k;
    cin >> n >> k;
    string r;
    cin >> r;
    int mi_ans = 100;
    int mx_ans = -1;
    for (int i = 0; i < (1 << n); i++) {
        vector<int> b(n);
        int curr_ones = 0;
        for (int j = 0; j < n; j++) {
            if ((i >> j) & 1) {
                b[j] = 1;
                curr_ones++;
            } else {
                b[j] = 0;
            }
        }
        if (check(b, n, k, r)) {
            mi_ans = min(mi_ans, curr_ones);
            mx_ans = max(mx_ans, curr_ones);
        }
    }
    cout << mi_ans << " " << mx_ans << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}