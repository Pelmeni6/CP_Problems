#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    freopen("mixmilk.in", "r", stdin);
    freopen("mixmilk.out", "w", stdout);
    vector<ll> A(3), limit(3);
    for (int i = 0; i < 3; i++) cin >> limit[i] >> A[i];
    for (int i = 0; i < 100; i++)
    {
        ll id = (i + 1) % 3, mx = limit[id] - A[id], I = i % 3;
        if (A[I] > mx) A[I] -= mx, A[id] += mx;
        else A[id] += A[I], A[I] = 0;
    }
    for (int i = 0; i < 3; i++) cout << A[i] << '\n';
    
    return 0;
}