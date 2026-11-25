#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int x = 0, y = 0;
    int A[5][5];
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cin >> A[i][j];
            if (A[i][j] == 1)
            {
                x = i;
                y = j;
            }
        }
    }
    int ans = abs(2 - x) + abs(2 - y);
    cout << ans;
    return 0;
}