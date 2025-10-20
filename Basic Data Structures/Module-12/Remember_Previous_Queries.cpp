#include <bits/stdc++.h>
using namespace std;

void print_left_to_right(list<int>& l)
 {
    cout << "L -> ";
    for (auto it = l.begin(); it != l.end(); ++it) 
    {
        cout << *it << " ";
    }
    cout << endl;
}

void print_right_to_left(list<int>& l)
 {
    cout << "R -> ";
    if (l.empty()) 
    {
        cout << endl;
        return;
    }

    auto it = l.end();
    --it; 

    while (true)
     {
        cout << *it << " ";
        if (it == l.begin()) 
        {
            break;
        }
        --it;
    }
    cout << endl;
}

int main() 
{
    int Q;
    cin >> Q;

    list<int> l;

    while (Q--)
     {
        int X, V;
        cin >> X >> V;

        if (X == 0) 
        {
            l.push_front(V);
        }
        else if (X == 1)
        {
            l.push_back(V);
        }
        else if (X == 2) 
        {
            if (V >= 0 && V < l.size()) 
            {
                auto it = l.begin();
                advance(it, V);
                l.erase(it);
            }
        }

        print_left_to_right(l);
        print_right_to_left(l);
    }

    return 0;
}
