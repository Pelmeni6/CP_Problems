#include<iostream>
#include<vector>
using namespace std;

int main(){
    int cnt = 1;
    vector<char> A(4);
    for (int i = 0; i < 4; i++) cin >> A[i];
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            for (int k = 0; k < 4; k++)
            {
                cout << cnt << " - " << A[i] << A[j] << A[k] << '\n';
                cnt++;
            }
            
        }
        
    }
    
    return 0;
}