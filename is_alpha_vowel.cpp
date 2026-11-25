#include<iostream>
using namespace std;

int main(){
    char c;
    cin >> c;
    if (c == 'a' || c == 'i' || c == 'o' || c == 'e' || c == 'u')
    {
        cout << "Yes";
    }
    else cout << "No";
    return 0;
}