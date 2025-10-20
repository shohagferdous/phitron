#include<bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N);
        for (int i = 0; i < N; ++i) {
            cin >> A[i];
        }

        int minSum = INT_MAX;

        // Loop over all valid pairs (i, j) where i < j
        for (int i = 0; i < N; ++i) {
            for (int j = i + 1; j < N; ++j) {
                int current = A[i] + A[j] + (j - i);
                minSum = min(minSum, current); // Use min() function
            }
        }

        cout << minSum << endl;
    }

    return 0;
}
