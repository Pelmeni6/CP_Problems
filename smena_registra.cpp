#include<iostream>
#include<string>
using namespace std;

int main(){
    string S;
    getline(cin, S);
    for (long long i = 0; i < S.length(); i++)
    {
        if (S[i] >= 'a' && S[i] <= 'z')
        {
            S[i] -= 32;
        }
        else S[i] += 32;
    }
    cout << S;
    return 0;
}