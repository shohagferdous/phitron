#include <bits/stdc++.h>
using namespace std;
class Student 
{
public:
    string name;
    int cls;
    char section;
    int id;
};

int main()
 {
    int N;
    cin >> N;

    Student students[100]; 
    char sections[100];    
    for (int i = 0; i < N; ++i)
     {
        cin >> students[i].name >> students[i].cls >> students[i].section >> students[i].id;
        sections[i] = students[i].section;
    }
    for (int i = 0; i < N; ++i) {
        students[i].section = sections[N - 1 - i];
    }

    for (int i = 0; i < N; ++i) {
        cout << students[i].name << " " << students[i].cls << " " 
             << students[i].section << " " << students[i].id << endl;
    }

    return 0;
}
