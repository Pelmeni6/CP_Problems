#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n);
    map<ll, ll> cnt;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        A[i] -= i;
        ans += cnt[A[i]];
        cnt[A[i]]++;
    }
    cout << ans << '\n';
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