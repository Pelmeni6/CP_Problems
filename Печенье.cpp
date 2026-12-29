#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll ans = 1e18;

void calc(ll a, ll b, ll curr){
    if (curr > ans) return;
    if (__gcd(a, b) == 1) {ans = min(ans, curr); return;}
    calc(a + 1, b, curr + 1);
    calc(a, b + 1, curr + 1);
}

void solve(){
    ll n, tot = 1e18;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            ans = 1e18;
            calc(A[i], A[j], 0);
            tot = min(tot, ans);
        }
    }
    cout << tot << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    //cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}