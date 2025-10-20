#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin >> n;

    vector<int> pre(n);
    int sum = 0;

    
    for (int i = 0; i < n; ++i)
     {
        int worms;
        cin >> worms;
        sum += worms;
        pre[i] = sum;
    }

    int m;
    cin >> m;

    
    while (m--) 
    {
        int q;
        cin >> q;

        
        int left = 0, right = n - 1, ans = -1;

        while (left <= right) 
        {
            int mid = (left + right) / 2;
            if (pre[mid] >= q)
             {
                ans = mid;
                right = mid - 1;
            } else 
            {
                left = mid + 1;
            }
        }

       
        cout << ans + 1 << endl;
    }

    return 0;
}
