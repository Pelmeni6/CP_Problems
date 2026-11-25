#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    int N[n];
    for (int i = 0; i < n; i++)
    {
        cin >> N[i];
        if(N[0] < N[i]){
            cout << i+1;
            return 0;
        }
    }
    cout << -1;
    return 0;
}