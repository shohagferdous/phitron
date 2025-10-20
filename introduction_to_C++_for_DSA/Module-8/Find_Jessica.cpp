#include <bits/stdc++.h>
using namespace std;
int main() 
{
    string S;
    getline(cin, S); 
    string w;
    bool f = false;
    stringstream ss(S); 
    while (ss >> w) {
        if (w == "Jessica") {
            f = true;
            break;
        }
    }
    (f)?cout<< "YES" <<endl:cout << "NO" <<endl;

    return 0;
}
