#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++)
    {
        A[i] += (A[i] % (k + 1)) * k;
        cout << A[i] << ' ';
    }
    cout << '\n';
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