#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,q;
    cin>>n >>q;
    int a[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i];
    }
    int val;
    cin>>val;
    int flag=0;
    int l=0;
    int r=n-r;
    while (r>l)
    {
        int mid=(l+r)/2;
        if (a[mid]==val)
        {
           flag=1;
        }
        else if (a[mid]>val)
        {
            r=mid-1;
        }
        else
        {
            l=mid+1;
        }
        
        
        
    }
    
    
        
        (flag==1)?cout<<" found" <<endl:cout<<" Not found" <<endl;

        
        
    
    
    
    
    return 0;
}