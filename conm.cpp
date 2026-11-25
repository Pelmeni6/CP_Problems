#include<iostream>
#include<cmath>
using namespace std;

int main(){
    char A[8][8];
    int x, y;
    cin >> x >> y;
    x--, y--;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            int dx = abs(x - j);
            int db = abs(y - i);
            if ((db == 2&& dx == 1) || (db == 1 && dx == 2))
            {
                A[i][j] = '*';
            }
            else A[i][j] = '.';
        }
    }
    A[y][x] = 'K';
    for (int i = 7; i > -1; i--)
    {
        for (int j = 0; j < 8; j++)
        {
            cout << A[i][j];
        }
        cout << endl;
    }
    return 0;
}