#include <bits/stdc++.h>
using namespace std;

bool isValidString(string s) 
{
    stack<char> st;
    for (char ch : s) 
    {
        if (!st.empty()) 
        {
            char top = st.top();
            if ((top == '0' && ch == '1') || (top == '1' && ch == '0')) {
                st.pop(); 
            } else 
            {
                st.push(ch);
            }
        } else 
        {
            st.push(ch);
        }
    }
    return st.empty();
}

int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        string s;
        cin >> s;
        if (isValidString(s)) 
        {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
