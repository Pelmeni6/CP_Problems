#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x1, x2, n, k;
    cin >> n >> x1 >> x2 >> k;
    ll d = min(abs(x1 - x2), n - abs(x1 - x2)) + k;
    if (n <= 3) cout << 1;
    else cout << d;
    cout << endl;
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