#include<iostream>
#include<string>
using namespace std;

int main(){
    string firstPerson[2];
    string secondPerson[2];
    int i;

    cin >> firstPerson[0] >> firstPerson[1];
    cin >> secondPerson[0] >> secondPerson[1];

    if(firstPerson[1] == secondPerson[1]){
        cout <<  "ARE Brothers" << "\n";
    }
    else{
        cout << "NOT" << "\n";
    }

    return 0;
}