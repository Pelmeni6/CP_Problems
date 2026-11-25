#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll mx = A[0], curr = A[0];
    for (int i = 1; i < n; i++)
    {
        if ((A[i] & 1) != (A[i - 1] & 1))
        {
            curr = max(A[i], curr + A[i]);
        }else curr = A[i];
        mx = max(mx, curr);
    }
    cout << mx << '\n';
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