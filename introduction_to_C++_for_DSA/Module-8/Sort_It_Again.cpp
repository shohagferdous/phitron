#include <bits/stdc++.h>
using namespace std;
class Student
 {
public:
    string name;
    int cls;
    char section;
    long long id;
    int math_marks;
    int eng_marks;
};

int main()
 {
    int N;
    cin >> N;
    Student students[1000];  
    for (int i = 0; i < N; ++i) {
        cin >> students[i].name >> students[i].cls >> students[i].section
            >> students[i].id >> students[i].math_marks >> students[i].eng_marks;
    }
    for (int i = 0; i < N - 1; ++i) {
        for (int j = i + 1; j < N; ++j) {
            bool s = false;

            if (students[j].eng_marks > students[i].eng_marks)
             {
                s = true;
            } else if (students[j].eng_marks == students[i].eng_marks)
             {
                if (students[j].math_marks > students[i].math_marks)
                 {
                    s = true;
                } else if (students[j].math_marks == students[i].math_marks)
                 {
                    if (students[j].id < students[i].id) 
                    {
                        s = true;
                    }
                }
            }

            if (s) 
            {
                Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    for (int i = 0; i < N; ++i) {
        cout << students[i].name << " " << students[i].cls << " " << students[i].section << " "
             << students[i].id << " " << students[i].math_marks << " " << students[i].eng_marks << endl;
    }

    return 0;
}
