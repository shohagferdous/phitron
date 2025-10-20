#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    cin.ignore(); 

    while (t--) 
    {
        string s;
        getline(cin, s); 

        map<string, int> mp;
        stringstream ss(s);
        string word;

        int max_freq = 0;
        string max_word;

        while (ss >> word) 
        {
            mp[word]++;

            if (mp[word] > max_freq) 
            {
                max_freq = mp[word];
                max_word = word;
            }
        }

        cout << max_word << " " << max_freq << endl;
    }

    return 0;
}
