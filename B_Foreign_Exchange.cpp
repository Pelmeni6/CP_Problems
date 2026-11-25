#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    for (int i = 1; i < n; i++)
    {
        ll s, t, m, x;
        cin >> s >> t;
        m = A[i - 1] / s;
        x = m * t;
        A[i] += x;
    }
    cout << A[n - 1];
    return 0;
}