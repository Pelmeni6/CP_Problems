#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n), res(n);
    for (auto &&i : A) cin >> i;
    cout << (A[n - 1] - A[0]) / 2 << '\n';
    for (int i = 1; i < n - 1; i++)
    {
        ll cnt1 = 1e18, cnt2 = 1e18;
        cnt1 = (A[i] - A[i - 1]) / 2 + (max(A[i - 1] - A[0], A[n - 1] - A[i]) / 2);
        cnt2 = (A[i + 1] - A[i]) / 2 + (max(A[i] - A[0], A[n - 1] - A[i + 1]) / 2);
        cout << min(cnt1, cnt2) << '\n';
    }
    if (n > 1) cout << (A[n - 1] - A[0]) / 2 << '\n';
    return 0;
}