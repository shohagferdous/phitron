#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;  // number of test cases

    while (t--) {
        int n;
        cin >> n;  // size of the list

        set<int> s;  // set to automatically sort and remove duplicates

        for (int i = 0; i < n; i++) {
            int val;
            cin >> val;
            s.insert(val);
        }

        for (auto it : s) {
            cout << it << " ";
        }
        cout << endl;
    }

    return 0;
}
