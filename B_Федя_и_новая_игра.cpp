#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, ans = 0;
    cin >> n >> m >> k;
    vector<ll> A(m + 1);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < m; i++)
    {
        ll diff = (A[m] ^ A[i]);
        if (__builtin_popcount((unsigned int)diff) <= k) ans++;
    }
    cout << ans;
    return 0;
}