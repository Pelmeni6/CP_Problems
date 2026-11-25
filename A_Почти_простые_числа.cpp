#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, ans = 0;
    cin >> n;
    vector<int> cnt(n + 1, 0);
    for (int i = 2; i <= n; ++i) {
        if (cnt[i] == 0) {
            for (int j = i; j <= n; j += i) cnt[j]++;
        }
    }
    for (int i = 1; i <= n; ++i) {
        if (cnt[i] == 2) ans++;
    }
    cout << ans << "\n";
    return 0;
}