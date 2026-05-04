#include<iostream>
using namespace std;

int main(){
    double arr[5] = {0, 25.1, 50.1, 75.1, 100.1};
    double n;
    int firstNum, lastNum;
    int i;

    cin >> n;
    for(i=0; i<4; i++){
        if(n>=arr[i] && n<arr[i+1]){
            firstNum = int(arr[i]);
            lastNum = int(arr[i+1]);
            break;
        }
        else if(i == 3){
            cout << "Out of Intervals\n";
            return 0;
        }
    }
    if(firstNum == 0){
        cout << "Interval [" << firstNum << "," << lastNum << "]\n";
    }
    else{
        cout << "Interval (" << firstNum << "," << lastNum << "]\n";
    }

    return 0;
}