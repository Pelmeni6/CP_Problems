#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll x;
    cin >> x;
    if (x % 3 == 0) {
        cout << 3 << "\n";
    } else {
        cout << 1 << "\n";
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