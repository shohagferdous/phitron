#include <bits/stdc++.h>
using namespace std;

int main()
 {
    string S;
    cin >> S;

    // Create a vector of size 26 to count each letter (a to z)
    vector<int> freq(26, 0);

    // Count frequency
    for (int i = 0; i < S.size(); ++i) 
    {
        freq[S[i] - 'a']++;
    }

    // Print results in ascending order
    for (int i = 0; i < 26; ++i) 
    {
        if (freq[i] > 0) 
        {
            char ch = 'a' + i;
            cout << ch << " : " << freq[i] << endl;
        }
    }

    return 0;
}
