#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, a, b;
    cin >> n >> a >> b;
    if (3 * a <= b) {
        cout << n * a << "\n";
    } else {
        ll cost = (n / 3) * b;
        if (n % 3 > 0) {
            cost += min((n % 3) * a, b);
        }
        cout << cost << "\n";
    }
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