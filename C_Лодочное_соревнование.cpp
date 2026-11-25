#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    ll mx = 0;
    for (int i = 2; i <= 2 * n; i++)
    {
        ll l = 0, r = n - 1, curr = 0;
        while (l < r)
        {
            if (A[l] + A[r] == i) l++, r--, curr++;
            else if (A[l] + A[r] > i) r--;
            else l++;
        }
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