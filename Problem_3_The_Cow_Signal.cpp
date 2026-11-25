#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    freopen("cowsignal.in", "r", stdin);
    freopen("cowsignal.out", "w", stdout);
    cin.tie(0);
    ll n, m, k;
    cin >> n >> m >> k;
    vector<vector<char>> A(n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            char x;
            cin >> x;
            A[i].push_back(x);
        }
    }
    for (int i = 0; i < k * n; i++)
    {
        for (int j = 0; j < k * m; j++)
        {
            cout << A[i/k][j/k];
        }
        cout << '\n';
    }
    
    return 0;
}