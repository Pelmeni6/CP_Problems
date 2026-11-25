#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, mn = 1e18;
    cin >> n;
    ll l = 0, r = n - 1;
    vector<ll> A(n), pref(n + 1);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i <= n; i++) pref[i] = pref[i - 1] + A[i - 1];
    while (pref[r + 1] - pref[l] > pref[n] / 2)
    {
        if (pref[r + 1] - pref[l] - min(A[r], A[l]) < pref[n] / 2) break;
        if (A[r] > A[l]) l++;
        else r--;
    }
    for (; l <= r; l++) mn = min(A[l], mn);
    if (pref[r + 1] - pref[l] - mn >= pref[n] / 2) ans = r - l;
    else ans = r - l + 1;
    cout << ans;
    return 0;
}