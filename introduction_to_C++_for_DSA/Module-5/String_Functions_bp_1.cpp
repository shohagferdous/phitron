#include <bits/stdc++.h>
using namespace std;

int main()
 {
    int N, Q;
    cin >> N >> Q;
    string S;
    cin >> S;

    while (Q--)
     {
        string c;
        cin >> c;

        if (c == "pop_back") 
        {
            S.pop_back();
        }
        else if (c == "front")
         {
            cout << S.front() << endl;
        }
        else if (c == "back")
         {
            cout << S.back() << endl;
        }
        else if (c == "sort") 
        {
            int l, r;
            cin >> l >> r;
            sort(S.begin() + l - 1, S.begin() + r); 
        }
        else if (c == "reverse")
         {
            int l, r;
            cin >> l >> r;
            reverse(S.begin() + l - 1, S.begin() + r); 
        }
        else if (c == "print")
         {
            int pos;
            cin >> pos;
            cout << S[pos - 1] << endl; 
        }
        else if (c == "substr")
         {
            int l, r;
            cin >> l >> r;
            cout << S.substr(l - 1, r - l + 1) << endl; 
        }
        else if (c == "push_back") 
        {
            char x;
            cin >> x;
            S.push_back(x);
        }
    }

    return 0;
}
