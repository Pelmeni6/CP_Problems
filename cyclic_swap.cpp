#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> A(n), D(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int i = 0; i < n; i++){
        D[(i+1)%n] = A[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << D[i] << ' ';
    }
    
    return 0;
}