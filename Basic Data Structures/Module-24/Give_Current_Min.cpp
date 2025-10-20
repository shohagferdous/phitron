#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n;

    priority_queue<int, vector<int>, greater<int>> min;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        min.push(x);
    }
    cin >> q;
    while (q--)
    {
        int cmnd;
        cin >> cmnd;

        if (cmnd == 0)
        {
            int x;
            cin >> x;
            min.push(x);
            if (!min.empty())
            {
                cout << min.top() << endl;
            }
            else
                cout << "Empty" << endl;
        }
        else if (cmnd == 1)
        {
            if (!min.empty())
            {
                cout << min.top() << endl;
            }
            else
                cout << "Empty" << endl;
        }
        else if (cmnd == 2)
        {
            if (!min.empty())
            {
                min.pop();
                if (!min.empty())
                {
                    cout << min.top() << endl;
                }
                else
                    cout << "Empty" << endl;
            }
            else
            {
                cout<<"Empty"<<endl;
            }
        }
    }
    return 0;
}