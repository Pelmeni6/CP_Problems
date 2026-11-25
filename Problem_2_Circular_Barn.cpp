#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // freopen("cbarn.in", "r", stdin); freopen("cbarn.out", "w", stdout);
    cin.tie(0);
    ll n, ans = 1e18;
    cin >> n;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        ll dist = 0;
        for (int j = 0; j < n; j++) dist += j * A[(i + j) % n];
        ans = min(ans, dist);
    }
    cout << ans;
    return 0;
}