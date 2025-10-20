#include <bits/stdc++.h>
using namespace std;

long long countRisingFormations( vector<long long>& a) 
{
    int n = a.size();
    if (n < 3)
          return 0;

    vector<int> leftSmaller(n, 0);
    vector<int> rightLarger(n, 0);

    
    for (int i = 1; i < n; ++i) 
    {
        for (int j = 0; j < i; ++j) 
        {
            if (a[j] < a[i]) {
                leftSmaller[i]++;
            }
        }
    }

    
    for (int i = 0; i < n - 1; ++i) 
    {
        for (int j = i + 1; j < n; ++j) 
        {
            if (a[j] > a[i]) 
            {
                rightLarger[i]++;
            }
        }
    }

    long long total = 0;
    for (int i = 1; i < n - 1; ++i) 
    {
        total += leftSmaller[i] * rightLarger[i];
    }

    return total;
}

int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) 
        {
            cin >> a[i];
        }
        cout << countRisingFormations(a) << endl;
    }
    return 0;
}