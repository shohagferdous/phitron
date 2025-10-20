#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B;
    char S;

    // Read input: A S B
    cin >> A >> S >> B;

    // Check the condition based on the comparison symbol
    if (S == '<') {
        if (A < B)
            cout << "Right" << endl;
        else
            cout << "Wrong" << endl;
    } else if (S == '>') {
        if (A > B)
            cout << "Right" << endl;
        else
            cout << "Wrong" << endl;
    } else if (S == '=') {
        if (A == B)
            cout << "Right" << endl;
        else
            cout << "Wrong" << endl;
    }

    return 0;
}
