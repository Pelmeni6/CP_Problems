#include<iostream>
using namespace std;

int main(){
    int A[11][11] = {0}, cnt = 0;
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++) cin >> A[i][j];
    }
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (A[i][j] == 1)
            {
                if (A[i+1][j] == 1 || A[i][j+1] == 1)
                {
                    cnt++;
                }
                
            }
        }
    }
    cout << cnt;
    return 0;
}