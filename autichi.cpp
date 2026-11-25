#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, sum = 0, mn = 2e9;
    cin >> n;
    if (n == 1) {
        cout << 0 << "\n";
        return 0;
    }
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        sum += x;
        mn = min(x, mn);
    }
    ll ans = sum + (n - 2) * mn;
    cout << ans << "\n";
    return 0;
}