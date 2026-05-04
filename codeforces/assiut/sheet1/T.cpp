#include<iostream>
#include <bits/stdc++.h>

using namespace std;

int main(){
    long long input[3];
    long long output[3];
    int i =0;

    for(i=0; i<3; i++){
        cin >> input[i];
    }

    for(i=0; i<3; i++){
        output[i] = input[i];
    }

    sort(output, output+3);

    for(i=0; i<3; i++){
        cout << output[i] << "\n";
    }
    cout <<"\n";
    for(i=0; i<3; i++){
        cout << input[i] << "\n";
    }

    return 0;

}