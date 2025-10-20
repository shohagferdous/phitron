#include <bits/stdc++.h>
using namespace std;
class Student 
{
public:
    string name;
    int cls;
    char section;
    int id;
    int math_marks;
    int eng_marks;

    int total_marks() 
     {
        return math_marks + eng_marks;
    }
};

int main() {
    int N;
    cin >> N;
    Student students[100];
    for (int i = 0; i < N; ++i)
     {
        cin >> students[i].name >> students[i].cls >> students[i].section
            >> students[i].id >> students[i].math_marks >> students[i].eng_marks;
    }
    for (int i = 0; i < N - 1; ++i) 
    {
        for (int j = i + 1; j < N; ++j) 
        {
            int total_i = students[i].total_marks();
            int total_j = students[j].total_marks();

            if (
                total_j > total_i || 
                (total_j == total_i && students[j].id < students[i].id)
            ) {
                Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    for (int i = 0; i < N; ++i)
     {
        cout << students[i].name << " " << students[i].cls << " "
             << students[i].section << " " << students[i].id << " "
             << students[i].math_marks << " " << students[i].eng_marks << endl;
    }

    return 0;
}
