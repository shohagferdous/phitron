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
student* fun()
{
     student*Shohag=  new student(7,5,3.12);
     
     return Shohag;
}
int main()
{
    student*p= fun();
    cout<<p->roll <<" " <<p->cls <<" " <<p->gpa <<endl;
    

    return 0;
}


