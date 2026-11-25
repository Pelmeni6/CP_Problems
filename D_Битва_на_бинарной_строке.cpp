#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k, ans = 0;
    string s;
    cin >> n >> k >> s;
    for (auto &&i : s)
    {
        if (i == '1') ans++;
    }
    if (ans <= k || k > n / 2) cout << "Alice\n";
    else cout << "Bob\n";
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