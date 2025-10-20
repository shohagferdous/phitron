#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> prices(n);
    int max_sum = 0;
    for (int i = 0; i < n; i++) 
    {
        cin >> prices[i];
        max_sum += prices[i]; 
    }

    vector<bool> dp(max_sum + 1, false);
    dp[0] = true; 

    for (int price : prices) 
    {
        for (int s = max_sum - price; s >= 0; s--) 
        {
            if (dp[s]) 
               dp[s + price] = true;
        }
    }

    vector<int> prefix(max_sum + 2, 0);
    for (int i = 1; i <= max_sum + 1; i++) 
    {
        prefix[i] = prefix[i - 1] + dp[i - 1];
    }

    int q;
    cin >> q;
    while (q--) 
    {
        int L, R;
        cin >> L >> R;
        if (L > max_sum) 
        {
            cout << 0 << "\n";
        } 
        else 
        {
            R = min(R, max_sum);
            cout << prefix[R + 1] - prefix[L] << "\n";
        }
    }

    return 0;
}
