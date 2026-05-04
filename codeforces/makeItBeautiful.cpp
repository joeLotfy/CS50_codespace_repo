#include <bits/stdc++.h>
#define ld long double
#define ll long long int
#define st first
#define nd second
#define pb push_back
#define pii pair<int,int>
#define mp make_pair

using namespace std;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);

    int t = 1;
    int n;
    int i = 0;
    int j = 0;
    int arr[55];

    cin >> t;

    for(i=0; i<t; i++){
        cin >> n;

        for (j=0; j<n; j++){
            cin >> arr[j];
        }

        sort(arr, arr + n);
        reverse(arr, arr + n);

        for(j=2; j<n; j++){
            if(arr[j] != arr[0]){
                swap(arr[j], arr[1]);
                break;
            }
        }

        long long sum = 0;
        bool ok = true;
        for(j=0; j<n; j++){
            if(arr[j] == sum){
                sum += arr[j];
                ok = false;
                break;
            }
            else{
                sum += arr[j];
            }
        }

        if (!ok){
            cout << "NO";
        }
        else if(ok){
            cout << "YES\n";
            for(j=0; j<n; j++){
                cout << arr[j] << " ";
            }
        }

        cout << "\n";

    }


    return 0;
}