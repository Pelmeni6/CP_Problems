#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, x = 0;
    string s;
    cin >> n >> k >> s;
    vector<ll> freq(26, 0);
    for (auto &&c : s) freq[c - 'a']++;
    for (auto &&i : freq)
    {
        if (i % 2 == 1) x++;
    }
    if (x > k + 1) cout << "NO\n";
    else cout << "YES\n";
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