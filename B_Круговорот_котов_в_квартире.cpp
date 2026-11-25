#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    if (n % 2 == 0)
    {
        k--;
        cout << (k % n) + 1 << '\n';
    }
    else {
        k--;
        ll ans = k / (n / 2);
        cout << ((ans + k) % n) + 1 << '\n';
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