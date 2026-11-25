#include<iostream>
using namespace std;

int main(){
    int n, m, k, a, b;
    cin >> n >> m >> k;
    char A[n][m];
    while (k--)
    {
        cin >> a >> b;
        a--, b--;
        A[a][b] = '*';
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            
        }
        
    }
    
    return 0;
}