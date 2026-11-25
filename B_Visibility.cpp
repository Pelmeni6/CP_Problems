#include<iostream>
using namespace std;

int main(){
    int n, m, x, y, cnt = 1;
    cin >> n >> m >> x >> y;
    x--, y--;
    char A[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++) cin >> A[i][j];
    }
    for (int i = y + 1; i < m; i++)
    {
        if (A[x][i] == '#') break;
        else cnt++;
    }
    for (int i = y - 1; i >= 0; i--)
    {
        if (A[x][i] == '#') break;
        else cnt++;
    }
    for (int i = x + 1; i < n; i++)
    {
        if (A[i][y] == '#') break;
        else cnt++;
    }
    for (int i = x - 1; i >= 0; i--)
    {
        if (A[i][y] == '#') break;
        else cnt++;
    }
    cout << cnt;
    return 0;
}