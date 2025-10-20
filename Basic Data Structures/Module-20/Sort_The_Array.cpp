#include <bits/stdc++.h>
using namespace std;

int min_operations(const vector<int>& a) 
{
    int n = (int)a.size();
    vector<int> compressed;


    for (int i = 0; i < n; i++) 
    {
        if (i == 0 || a[i] != a[i - 1]) 
        {
            compressed.push_back(a[i]);
        }
    }

    
    vector<int> dp;
    for (int val : compressed) 
    {
        auto it = upper_bound(dp.begin(), dp.end(), val);
        if (it == dp.end()) dp.push_back(val);
        else *it = val;
    }

    return (int)compressed.size() - (int)dp.size();
}

int main() 
{
    int t; 
    cin >> t;
    while (t--) 
    {
        int n; cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        cout << min_operations(a) << "\n";
    }
    return 0;
}
