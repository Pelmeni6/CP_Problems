#include<iostream>
#include<string>
using namespace std;

int main(){
    int cnt = 0;
    string s;
    getline(cin, s);
    for (char& c : s)
    {
        if (c == '6' || c == '9' || c == '0')
        {
            cnt++;
        }
        else if(c == '8') cnt +=2;
    }
    cout << cnt;
    
    return 0;
}