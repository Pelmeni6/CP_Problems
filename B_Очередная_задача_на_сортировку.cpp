#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k = 0, prev = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n - 1; ++i) {
        if (A[i] > A[i + 1]) k = max(k, A[i] - A[i + 1]);
    }
    for (int i = 0; i < n; i++)
    {
        if (A[i] >= prev) prev = A[i];
        else if (A[i] + k >= prev) prev = A[i] + k;
        else {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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