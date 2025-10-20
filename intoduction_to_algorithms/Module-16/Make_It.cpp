#include <bits/stdc++.h>
using namespace std;

 int MAX_N = 100000;

int main() 
{
    vector<bool> dp(MAX_N + 1, false);
    dp[1] = true;
    for (int i = 1; i <= MAX_N; i++) 
    {
        if (dp[i]) 
        {
            if (i * 2 <= MAX_N) 
            {
                dp[i * 2] = true;
            }
            if (i + 3 <= MAX_N) 
            {
                dp[i + 3] = true;
            }
        }
    }
    
    int T;
    cin >> T;
    while (T--) 
    {
        int N;
        cin >> N;
        if (dp[N]) 
        {
            cout << "YES" << endl;
        } else 
        {
            cout << "NO" << endl;
        }
    }
    
    return 0;
}