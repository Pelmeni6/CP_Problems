#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    string s;
    cin >> s;
    ll n = s.size(), alice = 0, bob = 0;
    if (n % 2 == 0)
    {
        for (auto &&c : s) alice += c - 'a' + 1;
        cout << "Alice " << alice << '\n';
        return;
    }
    for (auto &&c : s) alice += c - 'a' + 1;
    alice -= min(s[0], s[n - 1]) - 'a' + 1;
    bob += min(s[0], s[n - 1]) - 'a' + 1;
    if (bob > alice) cout << "Bob " << bob - alice << '\n';
    else cout << "Alice " << alice - bob << '\n';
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