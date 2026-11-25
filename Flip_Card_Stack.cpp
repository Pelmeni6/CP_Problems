#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, q;
    cin >> n >> q;
    vector<ll> A(n);
    iota(A.begin(), A.end(), 1);
    while (q--)
    {
        ll x;
        cin >> x;
        for (int i = 0; i + i < x; i++)
        {
            A[i] *= -1;
            swap(A[i], A[x - i - 1]);
            if(i != x - i - 1) A[i] *= -1;
        }
    }
    for (auto &&i : A) cout << i << '\n';
    return 0;
}