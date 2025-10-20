#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int Q;
    cin >> Q;

    queue<string> hallway;

    while (Q--) 
    {
        string cmd;
        cin >> cmd;

        if (cmd == "ARRIVE") 
        {
            string name;
            cin >> name;
            hallway.push(name);
        } 
        else if (cmd == "SERVE") 
        {
            if (hallway.empty()) 
            {
                cout << "No patients\n";
            } else 
            {
                hallway.pop();
            }
        } 
        else if (cmd == "FIRST") 
        {
            if (hallway.empty()) cout << "No patients\n";
            else cout << hallway.front() << "\n";
        } 
        else if (cmd == "LAST") 
        {
            if (hallway.empty()) cout << "No patients\n";
            else 
            {
                string last;
                queue<string> temp = hallway;
                while (!temp.empty()) 
                {
                    last = temp.front();
                    temp.pop();
                }
                cout << last << "\n";
            }
        } 
        else if (cmd == "COUNT") 
        {
            cout << hallway.size() << "\n";
        } 
        else if (cmd == "SHOW") 
        {
            if (hallway.empty()) 
            {
                cout << "No patients\n";
            } 
            else 
            {
                queue<string> temp = hallway;
                bool first = true;
                while (!temp.empty()) 
                {
                    if (!first) cout << " ";
                    cout << temp.front();
                    temp.pop();
                    first = false;
                }
                cout << "\n";
            }
        }
    }

    return 0;
}
