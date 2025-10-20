#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) 
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    if (k == 0) 
    {
        (a[0] == 1)?cout << -1 << endl:cout << a[0] - 1 << endl;
            
    } 
    else 
    {
        int x = a[k - 1]; 
        int count = 0;

        
        for (int i = 0; i < n; ++i) 
        {
            if (a[i] <= x)
                count++;
            else
                break;  
        }

        (count == k)?cout << x << endl:cout << -1 << endl;
            
    
            
    }

    return 0;
}
