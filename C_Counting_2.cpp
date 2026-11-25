#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    vector<ll> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    sort(A.begin(), A.end());
    while (q--)
    {
        ll x;
        cin >> x;
        auto it = upper_bound(A.begin(), A.end(), x-1);
        cout << A.end() - it << '\n';
    }
    
    return 0;
}