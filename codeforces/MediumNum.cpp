#include <bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    int arr[3];
    int i, t, j;

    cin >> t;

    for(i=0; i<t; i++){
        for(j=0; j<3; j++){
            cin >> arr[j];
        }

        sort(arr, arr+3);

        cout << arr[1]<< "\n";
    }


    return 0;
}