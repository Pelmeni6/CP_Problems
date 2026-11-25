#include <iostream>
using namespace std;

void recur(int n){
    if(n == 0){
        return;
    }
    cout << "I love Recursion" << endl;
    recur(n-1);
    
}

int main() {
    int n;
    cin >> n;
    recur(n);
    return 0;
}