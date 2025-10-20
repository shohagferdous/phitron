#include<bits/stdc++.h>
using namespace std;

int main()
 {
    int N;
    cin >> N; 
    vector<int> A(N);  
    for (int i = 0; i < N; ++i)
     {
        cin >> A[i];
    }

    // Print the elements in reverse order
    for (int i = N - 1; i >= 0; --i)
     {
        cout << A[i];
        if (i > 0) cout << " ";  
    }

    cout << endl;  

    return 0;
}
