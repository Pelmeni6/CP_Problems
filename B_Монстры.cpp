#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<pair<ll, ll>> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i].first;
        A[i].second = i + 1, A[i].first %= k;
    }
    sort(A.rbegin(), A.rend());
    for (int i = 0; i < n; i++)
    {
        cout << A[i].second;
    }
    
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