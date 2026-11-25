#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    string S;
    cin >> n >> S;
    for (int i = 0; i < n-2; i++)
    {
        if (S[i] == 'A')
        {
            if (S[i+1] == 'B')
            {
                if (S[i+2] == 'C')
                {
                    cout << i+1;
                    return 0;
                }
            }
        }
    }
    cout << -1;
    return 0;
}