#include <bits/stdc++.h>
using namespace std;

int main() 
{
    list<string> webList;
    string address;

    while (cin >> address && address != "end") 
    {
        webList.push_back(address);
    }

    int Q;
    cin >> Q;
    cin.ignore();

    auto curr = webList.begin(); 

    while (Q--) 
    {
        string line;
        getline(cin, line);
        stringstream ss(line);
        string com, value;
        ss >> com;

        if (com== "visit") 
        {
            ss >> value;
            bool found = false;
            for (auto it = webList.begin(); it != webList.end(); ++it)
             {
                if (*it == value) 
                {
                    curr = it;
                    found = true;
                    cout << *curr << endl;
                    break;
                }
            }
            if (!found) 
            {
                cout << "Not Available" << endl;
            }
        } 
        else if (com == "next") 
        {
            auto temp = curr;
            ++temp;
            if (temp != webList.end()) 
            {
                curr = temp;
                cout << *curr << endl;
            } else
             {
                cout << "Not Available" << endl;
            }
        } 
        else if (com== "prev") 
        {
            if (curr != webList.begin())
             {
                --curr;
                cout << *curr << endl;
            } else 
            {
                cout << "Not Available" << endl;
            }
        }
    }

    return 0;
}
