#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, x, ans = 0;
    cin >> n >> x;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    ll l = 0, r = n - 1;
    while (l <= r)
    {
        if (A[l] + A[r] <= x)
        {
            ans++, l++, r--;
        }else{
            ans++, r--;
        }
    }
    cout << ans;
    return 0;
}