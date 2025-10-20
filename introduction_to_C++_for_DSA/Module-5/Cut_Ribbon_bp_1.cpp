#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, a, b, c;
    cin>>n>>a>>b>>c;

    int arr[3] = {a, b, c};

    sort(arr, arr + 3); 

    int ans = 1;

    for(int i = 0; i<2; i++){
        if(arr[i] + arr[i+1] <=n)
        {
            ans++;
            i++;
        }
    }
    cout<<ans<<endl;


    return 0;
}