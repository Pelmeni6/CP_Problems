#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    vector<pair<ll, string>> A(4);
    ll mx = -1e18;
    for (int i = 0; i < 4; i++)
    {
        cin >> A[i].first;
        mx = max(A[i].first, mx);
    }
    A[0].second = "Sadriddin", A[1].second = "Anis", A[2].second = "Aziz", A[3].second = "Umar";
    for (int i = 0; i < 4; i++)
    {
        if (A[i].first == mx)
        {
            cout << A[i].second << ' ';
        }
        
    }
    
    return 0;
}