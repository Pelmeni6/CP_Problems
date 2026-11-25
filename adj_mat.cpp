#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    ll A[n][n];
    memset(A, 0, sizeof(A));
    while (m--){
        int x, y;
        cin >> x >> y;
        A[x-1][y-1] = 1;
    }
    cout << n << '\n';
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) cout << A[i][j] << ' ';
        cout << '\n';
    }
    
    return 0;
}