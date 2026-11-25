#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    for (int i = n + 1;1 == 1; i++)
    {
        int p1 = i / 1000;
        int p2 = (i / 100) % 10;
        int p3 = (i / 10) % 10;
        int p4 = i % 10;
        if (p1 != p2 && p1 != p3 && p1 != p4 && 
            p2 != p3 && p2 != p4 && 
            p3 != p4)
        {
            cout << i;
            return 0;
        }
    }
}