#include <bits/stdc++.h>
using namespace std;

int main() 
{

    int t; cin >> t;
    while (t--) 
    {
        int n; cin >> n;
        vector<int> stones(n);
        for (int i = 0; i < n; i++) cin >> stones[i];

        int odd_count = 0, even_count = 0;
        for (auto val : stones) {
            if (val % 2 == 0) even_count++;
            else odd_count++;
        }

        int even_pos = n / 2;       
        int odd_pos = (n + 1) / 2;  

        
        bool condition1 = (even_count == even_pos && odd_count == odd_pos);

        bool condition2 = (odd_count == even_pos && even_count == odd_pos);

        if (condition1 || condition2)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
