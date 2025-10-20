#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    string name;
    int roll;
    char section;
    int math_marks;
    int cls;

    // Constructor
    Student(string n, int r, char s, int m, int c) {
        name = n;
        roll = r;
        section = s;
        math_marks = m;
        cls = c;
    }
};

int main() {
    // Creating 3 static Student objects
    Student s1("Alice", 1, 'A', 85, 10);
    Student s2("Bob", 2, 'B', 92, 10);
    Student s3("Charlie", 3, 'A', 78, 10);

    // Finding the student with the highest math_marks
    Student top = s1;
    if (s2.math_marks > top.math_marks) {
        top = s2;
    }
    if (s3.math_marks > top.math_marks) {
        top = s3;
    }

    // Output the result
    cout << top.name << endl;

    return 0;
}
