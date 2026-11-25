#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    ll A[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) A[i][j] = 0;
    }
    
    for (int i = 0; i < n; i++)
    {
        ll x, y;
        cin >> x;
        while (x--)
        {
            cin >> y;
            A[i][y - 1] = 1;
        }
    }
    cout << n << '\n';
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) cout << A[i][j] << ' ';
        cout << '\n';
    }
    
    return 0;
}