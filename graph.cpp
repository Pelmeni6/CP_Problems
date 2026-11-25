#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    int A[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j  < n; j  ++) cin >> A[i][j];
    }
    cout << n << '\n';
    for (int i = 0; i < n; i++)
    {
        ll freq = 0;
        vector<ll> G(n, 0);
        for (int j = 0; j < n; j++)
        {
            if (A[i][j])
            {
                freq++;
                G[freq - 1] = j + 1;
            }
        }
        cout << freq << ' ';
        for (int j = 0; j < freq; j++)
        {
            cout << G[j] << ' ';
        }
        cout << '\n';
        
    }
    
    return 0;
}