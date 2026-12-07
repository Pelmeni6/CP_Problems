#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n), freq(n, 0);
    for (auto &&i : A) {cin >> i; freq[i - 1]++;}
    sort(freq.rbegin(), freq.rend());
    ll ans = freq[0];
    for (int i = 1; i < n; i++)
    {
        if (freq[i] >= freq[i - 1]) freq[i] = freq[i - 1] - 1;
        if (freq[i] <= 0) break;
        ans += freq[i];
    }
    cout << ans << '\n';
    //for (auto &&i : freq) cout << i << ' ';
    //cout << '\n';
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