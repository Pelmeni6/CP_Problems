#include <iostream>
#include <cstring>
using namespace std;
char N[8][8];

int main(){
    memset(N, '.', sizeof(N));
    int x,y;
    cin >> x >> y;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            if (i == y - 1)
            {
                N[i][j] = '-';
            }
            else if (j == x - 1)
            {
                N[i][j] = '|';
            }   
        }   
    }
    N[y - 1][x - 1] = 'B';
    for (int i = 7; i > -1; i--)
    {
        for (int j = 0; j < 8; j++)
        {
            cout << N[i][j];
        }
        cout << endl;
    }
    return 0;
}