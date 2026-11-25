#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll ans = 0, mn = A[0], mx = A[0];
    for (int i = 0; i < n; i++)
    {
        if (A[i] > mx) mx = A[i], ans++;
        if (A[i] < mn) mn = A[i], ans++;
    }
    cout << ans << '\n';
    return 0;
}