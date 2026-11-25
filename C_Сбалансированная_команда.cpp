#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0, tmp = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll l = 0;
    sort(A.begin(), A.end());
    for (int r = 0; r < n; r++)
    {
        while (A[r] - A[l] > 5) l++;
        ans = max(ans, r - l + 1);
    }
    cout << ans;
    return 0;
}