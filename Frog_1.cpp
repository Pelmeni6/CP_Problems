#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, curr = 0;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; ++i) cin >> A[i];
    ll prev2 = 0, prev1 = abs(A[1] - A[0]);
    if (n == 2) {
        cout << prev1 << "\n";
        return 0;
    }
    for (int i = 2; i < n; ++i) {
        ll first = prev1 + abs(A[i] - A[i - 1]), second = prev2 + abs(A[i] - A[i - 2]);
        curr = min(first, second);
        prev2 = prev1, prev1 = curr;
    }
    cout << curr;
    return 0;
}