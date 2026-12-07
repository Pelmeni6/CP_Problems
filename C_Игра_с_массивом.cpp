#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll ans = *min_element(A.begin(), A.end());
    if (k >= 3){cout << "0\n"; return;}
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++) ans = min(ans, abs(A[i] - A[j]));
    }
    if (k == 1){cout << ans << '\n'; return;}
    vector<ll> b = A;
    sort(b.begin(), b.end());
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            ll tmp = abs(A[i] - A[j]);
            auto it = lower_bound(b.begin(), b.end(), tmp);
            if (it != b.end()) ans = min(ans, abs(*it - tmp));
            if (it != b.begin()) ans = min(ans, abs(*prev(it) - tmp));
        }
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}