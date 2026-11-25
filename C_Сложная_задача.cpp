#include<iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while (t--)
    {
        int m, a, b, c, sum1 = 0, sum2 = 0, dx1 = 0, dx2=0;
        cin >> m >> a >> b >> c;
        if (a >= m)
        {
            sum1+=m;
        }
        else if(a < m)
        {
            sum1+= m-a;
            dx1 = m - sum2;
        }
        if (b >= m)
        {
            sum2+=m;
        }
        else if(b < m)
        {
            sum2+= m-b;
            dx2 = m - sum2;
        }
        dx1+=dx2;
        int sum3 = 0;
        if (b >= dx1)
        {
            sum3=dx1;
        }
        else if(b < dx1)
        {
            sum3+= dx1-b;
        }
        cout << sum1 + sum2 + sum3 << '\n';
    }
    
}