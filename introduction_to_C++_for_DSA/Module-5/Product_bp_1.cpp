#include <bits/stdc++.h>
using namespace std;

int main() {
    int L, R, M;
    cin >> L >> R >> M;

    long long r = 1;

    for (int i = L; i <= R; i++) {
        r = (r * i) % M;
        // Optional early exit: if result becomes 0, the product will remain 0
        if (r == 0) 
        break;
    }

    cout << r << endl;
    return 0;
}
