#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, x = 1;
    cin >> n;
    while (x * 2 <= n) x *= 2;
    vector<ll> pref;
    for (int i = 0; i < x; i++) pref.push_back(i);
    for (int i = x - 1; i >= 0; i--) pref.push_back(i);
    for (int i = x; i < 2 * x; i++) pref.push_back(i);
    for (int i = 2 * x - 1; i >= x; i--) pref.push_back(i);
    cout << pref.size() - 1 << '\n';
    for (int i = 1; i < pref.size(); i++) cout << (pref[i] ^ pref[i - 1]) << ' ';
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