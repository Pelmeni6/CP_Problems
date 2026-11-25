#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    cin.tie(0);
    ll n, res = -1e18;
    cin >> n;
    vector<ll> A(3), ans(3);
    iota(A.begin(), A.end(), 0);
    for (int i = 0; i < n; i++)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        swap(A[a - 1], A[b - 1]);
        ans[A[c - 1]]++;
    }
    cout << max({ans[0], ans[2], ans[1]});
    return 0;
}