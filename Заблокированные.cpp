#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
    }
    sort(A.rbegin(), A.rend());
    vector<int> ans;
    vector<bool> us(n, false);
    bitset<20067> dp;
    dp[0] = 1;
    for (int i = 0; i < n; ++i) {
        bool tr = false;
        for (int j = 0; j < n; ++j) {
            if (!us[j]) {
                int id = A[j];
                if (!dp[id]) {
                    ans.push_back(id);
                    us[j] = true;
                    tr = true;
                    dp |= (dp << id);
                    break;
                }
            }
        }
        if (!tr) {
            cout << "-1\n";
            return;
        }
    }
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}