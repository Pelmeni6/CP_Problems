#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, key = 1;
    cin >> n;
    while (key * 5 < n)
    {
        n -= key * 5;
        key *= 2;
    }
    ll ans = (n - 1) / key;
    vector<string> A = {"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"};
    cout << A[ans];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}