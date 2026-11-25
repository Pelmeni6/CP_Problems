#include <iostream>
using namespace std;

void solve(long long n){
    if (n == 1)
    {
        cout << 1;
        return;
    }else{
        if (n % 2 == 0)
        {
            cout << n << ' ';
            solve(n/2);
        }else{
            cout << n << ' ';
            solve(n * 3 + 1);
        }
        
    }
}

int main(){
    long long n;
    cin >> n;
    solve(n);
    return 0;
}