#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n), Ip(n + 1, 0);
    for (auto &&i : A) cin >> i;
    Ip[0] = A[0];
    for (int i = 1; i < n; i++) Ip[i] = A[i] - A[i - 1];
    for (int i = 0; i < n; i++) cout << Ip[i] << ' ';
    return 0;
}