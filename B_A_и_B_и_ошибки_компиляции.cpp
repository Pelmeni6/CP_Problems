#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n), B(n - 1), C(n - 2);
    for (auto &&i : A) cin >> i;
    for (auto &&i : B) cin >> i;
    for (auto &&i : C) cin >> i;
    sort(A.begin(), A.end()); sort(B.begin(), B.end()); sort(C.begin(), C.end());
    ll a = A[n - 1], b = B[n - 1];
    for (int i = 0; i < n; i++)
    {
        if (A[i] != B[i])
        {
            a = A[i];
            break;
        }
    }
    for (int i = 0; i < n - 1; i++)
    {
        if (B[i] != C[i])
        {
            b = B[i];
            break;
        }
    }
    cout << a << '\n' << b;
    return 0;
}