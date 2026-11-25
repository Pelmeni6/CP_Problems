#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 2;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    A.erase(unique(A.begin(), A.end()), A.end());
    if (A.size() == 1)
    {
        cout << "1\n";
        return;
    }
    for (int i = 1; i < A.size() - 1; i++)
    {
        if ((A[i] > A[i + 1] && A[i - 1] < A[i]) || (A[i] < A[i + 1] && A[i - 1] > A[i])) ans++;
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