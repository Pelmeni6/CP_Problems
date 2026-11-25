#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, zero = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A)
    {
        cin >> i;
        if (i == 0) zero++;
    }
    if (zero == 0 || zero > 1) cout << "YES\n";
    else {
        cout << "NO\n";
        return;
    }
    bool a = false;
    for (int i = 0; i < n; i++)
    {
        if (A[i] == 0 && a) cout << 'B';
        if (A[i] == 0 && !a) {cout << 'A'; a = true;}
        if (A[i] != 0) cout << 'C';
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