#include<iostream>
#include<cmath>
using namespace std;

int main(){
    double a, b = 0;
    cin >> a >> b;
    double num = a/b;
    cout << "floor " <<a<<" / "<<b<<" = "<<floor(num)<<"\n";
    cout << "ceil " <<a<<" / "<<b<<" = "<<ceil(num)<<"\n";
    cout << "round " <<a<<" / "<<b<<" = "<<round(num)<<"\n";
    return 0;
}