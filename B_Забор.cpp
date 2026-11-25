#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, sum = 0, ans = 1e18, min_i = 1;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < k; i++) sum += A[i];
    ans = min(sum, ans);
    for (int i = k; i < n; i++)
    {
        sum -= A[i] - A[i - k];
        if (sum > ans)
        {
            min_i = i - k + 2;
            ans = sum;
        }
    }
    cout << min_i;
    return 0;
}