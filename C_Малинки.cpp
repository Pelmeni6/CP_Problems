#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    ll min_ops = k, evens = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        ll ops_to_k = (k - (a[i] % k)) % k;
        min_ops = min(min_ops, ops_to_k);
        if (a[i] % 2 == 0) {
            evens++;
        }
    }
    if (k == 4) {
        ll ops_for_four;
        if (evens >= 2) {
            ops_for_four = 0;
        } else if (evens == 1) {
            ops_for_four = 1;
        } else {
            ops_for_four = 2;
        }
        min_ops = min(min_ops, ops_for_four);
    }
    cout << min_ops << "\n";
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