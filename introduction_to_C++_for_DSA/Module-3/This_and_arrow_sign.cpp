#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    int roll;
    int cls;
    double gpa;
    
    student(int roll,int cls,double gpa)
    {
        // (*this).roll=roll;
        this->roll=roll;
        this->cls=cls;
        this->gpa=gpa;

    }
};
int main()
{
    student Shohag(7,5,3.12);
    student ferdous(2,6,5.10);
    cout<<Shohag.roll <<" " <<Shohag.cls <<" " <<Shohag.gpa <<endl;
    cout<<ferdous.roll <<" " <<ferdous.cls <<" " <<ferdous.gpa <<endl;

    return 0;
}
