#include<iostream>
using namespace std;

int main(){
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    x1--, y1--, x2--, y2--;
    char S[25][20];
    for (int i = 0; i < 25; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            if (j >= x1 && j <= x2 && i >= y1 && i <= y2)
            {
                S[i][j] = '#';
            }
            else S[i][j] = '.';
        }
    }
    for (int i = 24; i >= 0; i--)
    {
        for (int j = 0; j < 20; j++)
        {
            cout << S[i][j];
        }
        cout << '\n';
    }
    
    return 0;
}