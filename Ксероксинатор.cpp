#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0, temp = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        A[i] += temp;
        ans += A[i];
        if (A[i] <= k) A[i] = 0;
        else A[i] -= k;
        temp = A[i];
    }
    cout << ans + temp;
    return 0;
}