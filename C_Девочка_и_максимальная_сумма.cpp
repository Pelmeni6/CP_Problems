#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q, ans = 0;
    cin >> n >> q;
    vector<ll> A(n), diff(n+2, 0);
    for (auto &&i : A) cin >> i;
    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        diff[l]++, diff[r+1]--;
    }
    vector<ll> cnt(n);
    ll freq = 0;
    for (int i = 1; i <= n; i++)
    {
        freq += diff[i];
        cnt[i - 1] = freq;
    }
    sort(A.begin(), A.end());
    sort(cnt.begin(), cnt.end());
    for (int i = 0; i < n; i++)
    {
        ans += A[i] * cnt[i];
    }
    cout << ans;
    return 0;
}