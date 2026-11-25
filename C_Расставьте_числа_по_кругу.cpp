#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, num = 0, sum = 0, ans = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    if (A[n - 1] >= 3)
    {
        ans = A[n - 1];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        if (A[i] >= 2)
        {
            sum += A[i];
            num++;
            if (num >= 2) ans = max(ans, sum);
        }
        else break;
    }
    cout << ans << '\n';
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