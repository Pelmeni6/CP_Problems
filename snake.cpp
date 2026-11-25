#include<iostream>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int N[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++){
            if (i % 2 == 0)
            {
                N[i][j] = (i*m) + (j+1);
            }
            else N[i][j] = ((i + 1) * m) - j;
        }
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