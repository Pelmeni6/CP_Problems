#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k;
    cin >> n >> m >> k;
    ll ans = k;
    vector<ll> diff(n - 1), A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i < n; i++) diff[i - 1] = A[i] - A[i - 1];
    sort(diff.begin(), diff.end());
    for (int i = 0; i < n - k; i++) ans += diff[i];
    cout << ans;
    return 0;
}