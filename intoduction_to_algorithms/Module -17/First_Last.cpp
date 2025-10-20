#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long int> arr(n);

    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    map<long long int, pair<int,int>> mp; 

    for (int i = 0; i < n; i++) 
    {
        if (mp.find(arr[i]) == mp.end()) 
        {
            mp[arr[i]] = {i+1, i+1}; 
        } 
        else 
        {
            mp[arr[i]].second = i+1; 
        }
    }

    
    for (auto &p : mp) 
    {
        cout << p.first << " " << p.second.first << " " << p.second.second << "\n";
    }

    return 0;
}
