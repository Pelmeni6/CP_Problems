#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n, k, d, w;
    cin >> n >> k >> d >> w;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    int packs = 0;
    for (int i = 0; i < n; ) {
        int openTime = A[i] + w, expireTime = openTime + d, dosesLeft = k, j = i;
        packs++;
        while (j < n && dosesLeft > 0 && A[j] <= expireTime) {
            dosesLeft--;
            j++;
        }
        i = j;
    }
    
    cout << packs << "\n";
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