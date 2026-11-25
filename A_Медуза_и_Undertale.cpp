#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll a, b, n, ans = 0;
    cin >> a >> b >> n;
    vector<ll> A(n);
    for (auto &&i : A){
        cin >> i;
        ans += min(i, a - 1);
    }
    cout << ans + b << '\n';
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