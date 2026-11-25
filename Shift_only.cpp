#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n, cnt = 0;
    bool odd = false;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    while (!odd){
        for (int i = 0;i < n ; i++)
        {
            if (A[i] % 2 != 0)
            {
                odd = true;
            }
        }
        if (odd)
        {
            break;    
        }
        
        for (int i = 0; i < n; ++i) {
            A[i] /= 2;
        }
        cnt++;
    }
    cout << cnt;
    return 0;
}