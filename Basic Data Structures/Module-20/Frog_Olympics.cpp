#include <bits/stdc++.h>
using namespace std;

bool leapy(int n) 
{
    if (n < 0) return false;
    if (n == 0) return true;
    for (int a = 0; 3*a <= n; a++) 
    {
        if ((n - 3*a) % 4 == 0) return true;
    }
    return false;
}

bool jumpster(int n) 
{
    if (n < 0) return false;
    if (n == 0) return true;
    for (int a = 0; 3*a <= n; a++) 
    {
        if ((n - 3*a) % 5 == 0) return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin >> n;
        bool L = leapy(n);
        bool J = jumpster(n);
        if (L && J) cout << "Both\n";
        else if (L) cout << "Leapy\n";
        else if (J) cout << "Jumpster\n";
        else cout << "None\n";
    }
    return 0;
}
