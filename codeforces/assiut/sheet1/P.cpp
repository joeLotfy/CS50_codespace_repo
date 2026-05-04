#include<iostream>
#include<string>
using namespace std;

int main(){
    string input;
    int a;
    cin >> input;
    a = int(input[0]);
    if(a%2==0){
        cout<<"EVEN\n";
    }
    else{
        cout<<"ODD\n";
    }


    return 0;
}