#include<iostream>
#include<string>
using namespace std;

int main(){
    string A, B;
    getline(cin, A);
    getline(cin, B);
    if (A+B >= B+A) cout << B+A;
    else cout << A+B;
    return 0;
}