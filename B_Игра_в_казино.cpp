#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<vector<ll>> A(m, vector<ll>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) cin >> A[j][i];
    }
    ll total_ans = 0;
    for (int j = 0; j < m; j++) {
        sort(A[j].begin(), A[j].end());
        for (int i = 0; i < n; i++) {
            total_ans += A[j][i] * (2LL * i - n + 1);
        }
    }
    cout << total_ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}