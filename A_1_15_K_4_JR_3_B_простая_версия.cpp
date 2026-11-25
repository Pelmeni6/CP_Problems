#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x = 0, y = 0;
    cin >> n;
    x = n / 2, y = n / 2;
    if (n & 1) x++;
    cout << x * y << '\n';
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