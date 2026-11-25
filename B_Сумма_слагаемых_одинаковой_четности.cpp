#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, a;
    cin >> n >> a;
    ll last_odd = n - (a - 1);
    if (last_odd > 0 && last_odd % 2 != 0) {
        cout << "YES\n";
        for (int i = 0; i < a - 1; i++) {
            cout << "1 ";
        }
        cout << last_odd << '\n';
        return;
    }
    ll last_even = n - 2 * (a - 1);
    if (last_even > 0 && last_even % 2 == 0) {
        cout << "YES\n";
        for (int i = 0; i < a - 1; i++) {
            cout << "2 ";
        }
        cout << last_even << '\n';
        return;
    }
    cout << "NO\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}