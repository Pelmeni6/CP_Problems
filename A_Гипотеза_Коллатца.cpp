#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll k, x;
    cin >> k >> x;
    while (k--) x *= 2;
    cout << x << '\n';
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