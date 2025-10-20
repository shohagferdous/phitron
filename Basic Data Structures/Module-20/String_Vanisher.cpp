#include <bits/stdc++.h>
using namespace std;

int Operations(string s) 
{
    int ops = 0;
    while(!s.empty()) 
    {
        string t;
        for(int i=0;i<s.size();i+=2) 
              t.push_back(s[i]);
        string new_s;
        int j=0;
        for(int i=0;i<s.size();i++)
        {
            if(j < t.size() && s[i]==t[j]) 
              j++;
            else new_s.push_back(s[i]);
        }
        s = new_s;
        ops++;
    }
    return ops;
}

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        cout << Operations(s) << "\n";
    }
    return 0;
}
