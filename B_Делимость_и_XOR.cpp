#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    if (k > n + 1) {cout << "NO\n"; return;}
    cout << "YES\n";
    cout << n + 1 << '\n';
    cout << 1 << ' ';
    for (int i = 0; i < n; i++) cout << 3 * (1LL << i) << ' ';
    cout << '\n';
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