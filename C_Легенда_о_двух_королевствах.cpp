#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, x, cnt = 0, r = 0;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; ++i) {
        cin >> x;
        A[i] = abs(x);
    }
    sort(A.begin(), A.end());
    for (ll l = 0; l < n; l++) {
        while (r + 1 < n && A[r + 1] <= 2 * A[l]) r++;
        if (r > l) cnt += (r - l);
    }
    cout << cnt;

    return 0;
}