#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    char S[n];
    for (int i = 0; i < n; i++)
    {
        S[i] = (int) i + 65;
    }
    for (int i = 0; i < n; i++) cout << S[i];
    return 0;
}