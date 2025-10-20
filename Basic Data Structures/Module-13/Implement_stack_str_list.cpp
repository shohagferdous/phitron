#include<bits/stdc++.h>
using namespace std;
class mystack
{
    public:
    // vector<int>v;
    list<int>l;
    void push(int val)
    {
        l.push_back(val);
    }
    void pop()
    {
        l.pop_back();
    }
    int top()
    {
        return l.back();

    }
    int size()
    {
        return l.size();
    }
    bool empty()
    {
        return l.empty();
    }



};
int main()
{
    mystack st;
    // st.push(10);
    // st.push(20);
    // st.push(30);

    // cout<<st.top() <<" ";
    // st.pop();
    // cout<<st.top()<<" ";
    int n;
    cin>>n;
    for (int i = 0; i <n; i++)
    {
        int x;
        cin>>x;
        st.push(x);
    }
    while(!st.empty())
    {
        cout<<st.top() <<" ";
        st.pop();
    }
    
    
    return 0;
}