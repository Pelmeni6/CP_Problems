#include<iostream>
#include<string>
using namespace std;

int main(){
    int n; 
    cin >> n;
    string S = to_string(n);
    if ((S[0] - '0') * (S[1] - '0') == (S[2] - '0'))
    {
        cout << n;
    }else{
        for (int i = n+1;; i++)
        {
            string s = to_string(i);
            if ((s[0] - '0') * (s[1] - '0') == (s[2] - '0'))
            {
                cout << i;
                return 0;
            }
        }   
    }
    return 0;
}