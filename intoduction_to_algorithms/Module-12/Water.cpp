#include <bits/stdc++.h>
using namespace std;


pair<int,int> maxHeight(vector<int>& heights) 
{
    int left = 0, right = heights.size() - 1;
    int max_height = 0;
    pair<int,int> result = {0,0};

    while(left < right) 
    {
        int height = min(heights[left], heights[right]);

        
        if(height > max_height || (height == max_height && (right - left) > (result.second - result.first))) 
        {
            max_height = height;
            result = {left, right};
        }

        
        if(heights[left] < heights[right])
            left++;
        else
            right--;
    }

    return result;
}

int main() 
{
    int t;
    cin >> t;  

    while(t--) 
    {
        int n;
        cin >> n;  
        vector<int> heights(n);

        for(int i = 0; i < n; i++)
            cin >> heights[i];

        pair<int,int> ans = maxHeight(heights);
        cout << ans.first << " " << ans.second << endl;
    }

    return 0;
}
