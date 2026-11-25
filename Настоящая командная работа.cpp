#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n), pref(n + 1);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + A[i - 1];
    for (int i = n; i > 0; i--) ans += (i * A[i - 1]) - pref[i];
    cout << ans;
    return 0;
}