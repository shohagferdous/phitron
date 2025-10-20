#include <bits/stdc++.h>
using namespace std;

vector<int> computeMedians( vector<int>& B) 
{
    priority_queue<int> maxHeap; 
    priority_queue<int, vector<int>, greater<int>> minHeap; 
    vector<int> medians;

    for (int num : B) 
    {
        if (maxHeap.empty() || num <= maxHeap.top()) 
        {
            maxHeap.push(num);
        } else {
            minHeap.push(num);
        }

        
        if (maxHeap.size() > minHeap.size() + 1) 
        {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        } else if (minHeap.size() > maxHeap.size()) 
        {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }

        
        if (maxHeap.size() > minHeap.size()) 
        {
            medians.push_back(maxHeap.top());
        } else 
        {
            medians.push_back(min(maxHeap.top(), minHeap.top()));
        }
    }

    return medians;
}

int main() 
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> A(n);
        vector<int> B(n);
        for (int i = 0; i < n; ++i) 
        {
            cin >> A[i];
            B[i] = A[i] % 10;
        }

        vector<int> medians = computeMedians(B);
        for (int i = 0; i < medians.size(); ++i) 
        {
            cout << medians[i];
            if (i != medians.size() - 1) 
            {
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}