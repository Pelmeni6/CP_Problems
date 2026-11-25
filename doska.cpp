#include<iostream>
using namespace std;

int main(){
    int a;
    cin >> a ;
    int N[a][a];
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < a; j++)
        {
            N[i][j] = i + j;
        }
    }
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < a; j++)
        {
            cout << N[i][j] << ' ';
        }
        cout << endl;
    }
}