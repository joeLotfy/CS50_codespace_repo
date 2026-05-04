#include<iostream>
using namespace std;

int main(){
    int input, years, months, days;
    cin >> input;
    years = input/365;
    input = input - (years*365);
    months = input/30;
    input = input - (months*30);
    days = input;

    cout<<years<<" years\n"<<months<<" months\n"<<days<<" days\n";

    return 0;
}