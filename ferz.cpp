#include<iostream>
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
            if (i + j == y + x)
            {
                A[i][j] = '\\';   
            }
            else if (y - x == i - j)
            {
                A[i][j] = '/';
            }
            else if(i == y) A[i][j] = '-';
            else if(j == x) A[i][j] = '|';
            else A[i][j] = '.';
        }
    }
    A[y][x] = 'Q';
    for (int i = 7; i >= 0; i--)
    {
        for (int j = 0; j < 8; j++)
        {
            cout << A[i][j];
        }
        cout << endl;
    }
    return 0;
}