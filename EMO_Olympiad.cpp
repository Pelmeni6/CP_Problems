#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll cnt = 0, r = 0, n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    for (int l = 0; l < n; l++) {
        if (r <= l) r = l + 1;
        while (r < n && (ll)a[r] - a[l] < k) {
            r++;
        }
        if (r < n && (ll)a[r] - a[l] == k) {
            cnt++;
        }
    }
    cout << cnt;
}