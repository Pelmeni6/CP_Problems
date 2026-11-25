#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0, sum = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i <= k; i++)
    {
        ans += A[i];
    }
    sum = ans;
    for (int i = k + 1; i < n; i++)
    {
        sum += A[i] - A[i - k - 1];
        ans = max(sum, ans);
    }
    cout << ans;
    return 0;
}