#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    ll l = 0, r = n - 1, tA = 0, tB = 0, cntA = 0, cntB = 0;
    while (l <= r)
    {
        if (tB >= tA)
        {
            tA += A[l], cntA++;
            l++;
        }
        else tB += A[r], cntB++, r--;
    }
    cout << cntA << ' ' << cntB;
    return 0;
}