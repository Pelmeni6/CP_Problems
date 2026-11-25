#include<iostream>
#include<map>
#include<string>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    map<string, string> mp;
    for (int i = 0; i < n; i++)
    {
        string name, ip;
        cin >> name >> ip;
        mp[ip] = name;
    }
    for (int i = 0; i < m; i++)
    {
        string nn, fake_ip, cl_ip, serv;
        cin >> nn >> fake_ip;
        cl_ip = fake_ip.substr(0, fake_ip.size()-1);
        serv = mp[cl_ip];
        cout << nn << ' ' << fake_ip << " #" << serv << '\n';
    }
    
    return 0;
}