#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> A[i];
    }
    
    for (int i = 1; i <= n; i++)
    {
        if (A[A[A[i]]] == i)
        {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
    return 0;
}