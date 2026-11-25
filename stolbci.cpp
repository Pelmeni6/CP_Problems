#include<iostream>
using namespace std;

int main(){
    int n,m,l,r;
    cin >> n >> m;
    int N[n][m];
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++) cin >> N[i][j];
    }
    cin >> l >> r;
    for (int i = 0; i < n; i++)
    {
        swap(N[i][l - 1], N[i][r - 1]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << N[i][j] << ' ';
        }
        cout << endl;
    }
    
    return 0;
}