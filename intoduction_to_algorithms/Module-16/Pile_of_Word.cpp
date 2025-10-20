#include <bits/stdc++.h>
using namespace std;

bool Word(string a, string b) 
{
    if (a.size() != b.size())
           return false;

    int freq[26] = {0};

    for (char ch : a) 
          freq[ch - 'a']++;
    for (char ch : b) 
           freq[ch - 'a']--;

    for (int i = 0; i < 26; i++) 
    {
        if (freq[i] != 0) 
          return false;
    }
    return true;
}

int main() 
{
    int t;
    cin >> t;
    cin.ignore(); 

    while (t--) 
    {
        string a, b;
        cin >> a >> b;

        if (Word(a, b)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
