#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 1;
    bool used = false;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i < n - 1; i++)
    {
        if (A[i] == A[i - 1] && A[i] != A[i + 1] && !used)
        {
            swap(A[i], A[i + 1]);
            used = true;
        }
    }
    for (int i = 1; i < n; i++)
    {
        if (A[i] != A[i - 1]) ans++;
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