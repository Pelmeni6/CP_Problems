#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, x1, y1, ans1 = -1e18, ans2 = 1e18;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    cin >> x1 >> y1;
    ll x = A[x1 - 1], y = A[y1 - 1];
    for (int i = 0; i < n; i++)
    {
        ans1 = max(abs(x - A[i]), ans1);
        if (i != y1 - 1) ans2 = min(abs(y - A[i]), ans2);
    }
    cout << abs(ans1 - ans2);
    return 0;
}