#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int l = 0; l < n; l++)
    {
        ll sum = 0;
        for (int r = l; r < n; r++)
        {
            sum += A[r];
            if (sum >= k) ans++;
        }
    }
    cout << ans;
    return 0;
}