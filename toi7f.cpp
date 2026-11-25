#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b;
    cin >> a >> b;
    vector<ll> A(3);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    if (min(a, b) > A[0] && max(a, b) > A[1])
    {
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}