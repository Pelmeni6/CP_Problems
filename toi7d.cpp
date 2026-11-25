#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n, k;
    if (!(cin >> n >> k)) return 0;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<ll> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    sort(A.begin(), A.end());
    ll max_diamonds = 0;
    int left = 0;
    for (int right = 0; right < n; right++) {
        while (A[right] - A[left] > k) {
            left++;
        }
        max_diamonds = max(max_diamonds, (ll)(right - left + 1));
    }

    cout << max_diamonds << endl;

    return 0;
}