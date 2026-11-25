#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<pair<ll, string>> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].second >> A[i].first;
    sort(A.rbegin(), A.rend());
    for (int i = 0; i < n; i++)
    {
        cout << A[i].second << ' ' << A[i].first << '\n';
    }
    
    return 0;
}