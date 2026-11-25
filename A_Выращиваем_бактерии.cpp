#include<iostream>
#include<bitset>
using namespace std;

int main(){
    int x;
    if (!(cin >> x)) return 0;
    bitset<32> b(x);
    cout << b.count();
    return 0;
}