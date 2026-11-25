#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    string s = "jU5t_a_sna_3lpm16g041_u_4_m2r547", passwd = "jU5t_a_sna_3lpm16g041_u_4_m2r547";
    for (int i = 0; i < 8; i++)
    {
        passwd[i] = s[i];
    }
    for (int i = 8; i < 16; i++)
    {
        passwd[i] = s[23-i];
    }
    for (int i = 16; i < 32; i+=2)
    {
        passwd[i] = s[46-i];
    }
    for (int i = 31; i >= 17; i-=2)
    {
        passwd[i] = s[i];
    }
    cout << passwd;
    return 0;
}