#include<iostream>
#include<string>
#include<cmath>
using namespace std;

int main(){
    long long n, m;
    string strN, strM;
    cin >> n >> m;
    strN = to_string(n);
    strM = to_string(m);
    int Nsize = strN.length();
    int Msize = strM.length();
    int sum = strN[Nsize-1]-48 + strM[Msize-1]-48;
    cout << sum << "\n";

    return 0;
}