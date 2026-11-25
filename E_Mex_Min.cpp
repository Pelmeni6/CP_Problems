#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<ll> A(n), cnt(m + 1, 0);
    set<ll> us;
    for (auto &&i : A) cin >> i;
    for (int i = 0; i <= m; ++i) us.insert(i);
    for (int i = 0; i < m; ++i) {
        if (A[i] <= m) {
            if (cnt[A[i]] == 0) us.erase(A[i]);
            cnt[A[i]]++;
        }
    }
    ll ans = *us.begin();
    for (int i = m; i < n; ++i) {
        ll l = A[i - m], r = A[i];
        if (l <= m) {
            cnt[l]--;
            if (cnt[l] == 0) {
                us.insert(l);
            }
        }
        if (r <= m) {
            if (cnt[r] == 0) us.erase(r);
            cnt[r]++;
        }
        ans = min(ans, *us.begin());
    }
    cout << ans;

    return 0;
}