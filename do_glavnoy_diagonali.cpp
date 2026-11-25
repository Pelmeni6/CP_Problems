#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n;
    cin >> n;
    int N[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            N[i][j] = abs(i - j);
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << N[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}