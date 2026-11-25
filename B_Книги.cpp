#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k, ans = 0, l = 0, sum = 0, tmp = 0;
    cin >> n >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int r = 0; r < n; r++)
    {
        tmp++;
        sum += A[r];
        while (sum > k)
        {
            sum -= A[l];
            l++;
            tmp--;
        }
        ans = max(tmp, ans);
    }
    cout << ans;
    return 0;
}