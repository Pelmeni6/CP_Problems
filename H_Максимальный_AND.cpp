#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> cnt(31, 0), A(n);
    for (auto &&i : A){
        cin >> i;
        for (int j = 30; j >= 0 ; j--)
        {
            if (i & (1 << j)) cnt[j]++;
        }
    }
    for (int i = 30; i >= 0; i--)
    {
        if (n - cnt[i] <= k)
        {
            k -= n - cnt[i];
            ans += (1 << i);
        }
    }
    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}