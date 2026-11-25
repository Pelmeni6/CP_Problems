#include <iostream>
using namespace std;

int main() {
    int k, cnt = 0;
    while(cin >> k){
        if(k == 0){
            break;
        }
        else{
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}