#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll s, k, m;
    cin >> s >> k >> m;
    ll rem = m % k, spin = m / k;
    spin %= 2;
    if (spin == 0) cout << max(s - rem, 0LL) << '\n';
    else cout << max(min(k, s) - rem, 0LL) << '\n';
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