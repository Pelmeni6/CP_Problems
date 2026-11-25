#include <iostream>
#include<vector>
using namespace std;

int main(){
    int n, h, x;
    cin >> n >> h >> x;
    vector <int> N(n);
    for (int i = 0; i < n; i++)
    {
        cin >> N[i];
        if (N[i] + h >= x)
        {
            cout << i + 1;
            return 0;
        }
    }
    
    return 0;
}