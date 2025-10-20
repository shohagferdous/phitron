#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n, s;
        cin >> n >> s;

        int arr[n];
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        bool check = false;

        for(int i = 0; i < n - 2; i++){
            for(int j = i + 1; j < n - 1; j++){
                for(int l = j + 1; l < n; l++){
                    if(arr[i] + arr[j] + arr[l] == s){
                        check = true;
                    }
                }
            }
        }

        if(check)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
