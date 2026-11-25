#include<iostream>
#include<set>
using namespace std;

int main(){
    char c;
    set <char> A;
    while (true)
    {
        cin >> c;
        if (c == '}')
        {
            break;
        }
        else if (c >= 'a' && c <= 'z')
        {
            A.insert(c);
        }
    }
    cout << A.size();
    return 0;
}