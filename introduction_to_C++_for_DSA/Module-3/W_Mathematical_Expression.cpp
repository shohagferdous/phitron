#include<bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C;
    char S, Q;
    
    // Read input in format: A S B Q C
    cin >> A >> S >> B >> Q >> C;

    int result;

    // Calculate result based on the operator
    if (S == '+') {
        result = A + B;
    } else if (S == '-') {
        result = A - B;
    } else if (S == '*') {
        result = A * B;
    }

    // Compare with given C
    if (result == C) {
        cout << "Yes" << endl;
    } else {
        cout << result << endl;
    }
    // (result==C)? cout<<"Yes\n":cout<<"result\n";

    return 0;
}
