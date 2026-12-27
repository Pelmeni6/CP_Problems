#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll> A(n), ans(n), mx(n), mn(n);
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (A[j] > A[i]) mn[i]++;
            else if (A[j] < A[i]) mx[i]++;
        }
    }
    for (int i = 0; i < n; i++) cout << max(mn[i], mx[i]) << ' ';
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