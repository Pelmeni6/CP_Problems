#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, sum = 0;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        sum += A[i];
        if (sum < ((i + 1) * (i + 2)) / 2)
        {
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