#include<iostream>
#include<string>
using namespace std;

int main(){
    string S;
    int val = 700;
    getline(cin, S);
    for (int i = 0; i < 3; i++)
    {
        if (S[i] == 'o')
        {
            val+=100;
        }
    }
    cout << val;
    return 0;
}