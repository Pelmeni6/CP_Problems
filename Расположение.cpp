#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n), pref1(n + 1), pref2(n + 1);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++)
    {
        pref1[i] = pref1[i - 1], pref2[i] = pref2[i - 1];
        if (i % 2 == 0) pref2[i] += A[i - 1];
        else pref1[i] += A[i - 1];
    }
    if (n & 1){cout << pref1[n]; return 0;}
    ll ans = pref1[n];
    for (int i = 0; i < n; i++)
    {
        ll curr = pref2[n] - pref2[i + 1] + pref1[i];
        ans = max(ans, curr);
    }
    //for (auto &&i : pref1) cout << i << ' ';
    //cout << '\n';
    //for (auto &&i : pref2) cout << i << ' ';
    cout << ans;
    return 0;
}