#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    vector<ll> A(3);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    cout << min(A[1], A[2] - A[0]) << '\n';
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