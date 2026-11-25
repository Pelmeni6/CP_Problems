#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, ans = 0;
    cin >> n;
    vector<pair<ll, ll>> A(n);
    for (int i = 0; i < n; i++) cin >> A[i].first >> A[i].second;
    sort(A.begin(), A.end());
    for (int i = 0; i < n; i++)
    {
        if (A[i].second >= ans){
            ans = A[i].second;
        }
        else{
            ans = A[i].first;
        }
    }
    cout << ans;
    return 0;
}