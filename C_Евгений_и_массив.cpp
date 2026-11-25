#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, l = 0, r = 0, ans = 0;
    cin >> n;
    vector<ll> A(n), pref(n + 1);
    map<ll, ll> cnt;
    for (int i = 0; i < n; i++){
        cin >> A[i];
        pref[i + 1] = A[i] + pref[i];
    }
    while (r <= n)
    {
        while (cnt[pref[r]] > 0) cnt[pref[l]]--, l++;
        ans += r - l, cnt[pref[r]]++, r++;
    }
    cout << ans;
    return 0;
}