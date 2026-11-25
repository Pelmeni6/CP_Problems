#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool check(ll x, ll n, ll k, const vector<ll>& A) {
    ll price = 0;
    for (int i = n / 2; i < n; i++) {
        if (x > A[i]) {
            price += (x - A[i]);
        }
        if (price > k) return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    ll l = A[n/2], r = 2000000000;
    while (l <= r)
    {
        ll mid = l + (r - l) / 2;
        if (check(mid, n, k, A))
        {
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }
    cout << ans;

    return 0;
}