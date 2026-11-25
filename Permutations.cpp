#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n);
    iota(A.begin(), A.end(), 1);
    do
    {
        for (int i = 0; i < n; i++)
        {
            cout << A[i] << ' ';
        }
        cout << '\n';
    } while (next_permutation(A.begin(), A.end()));
    
    return 0;
}