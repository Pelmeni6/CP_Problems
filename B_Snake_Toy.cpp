#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, x, cnt = 0;
    cin >> n >> x;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    sort(A.rbegin(), A.rend());
    for (int i = 0; i < x; i++) cnt += A[i];
    cout << cnt;
    return 0;
}