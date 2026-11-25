#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    string s;
    cin >> n >> k >> s;
    vector<ll> cnt(k, 0);
    for (int i = 0; i < n; i++) cnt[i % k] += s[i] - '0';
    for (int i = 0; i < k; i++)
    {
        if (cnt[i] % 2 == 1) {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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