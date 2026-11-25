#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    vector<ll> A(3);
    for (auto &&i : A) cin >> i;
    sort(A.begin(), A.end());
    cout << A[1];
    return 0;
}