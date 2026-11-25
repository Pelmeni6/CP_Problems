#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    vector<ll> A(3);
    for (auto &&i : A) cin >> i;
    sort(A.rbegin(), A.rend());
    if (A[0] + A[1] >= 10)
    {
        cout << "YES\n";
    }
    else cout << "NO\n";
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