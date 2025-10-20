#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    student(string name,int roll)
    {
        this->name=name;
        this->roll=roll;

    }
    void hello()
    {
        cout<< "Hello From" <<" " <<name <<endl;
    }


};
int main()
{
    student Shohag("Shohag Ferdous",4);
    student Ferdous("FERDOS",5);
    cout<<Shohag.name <<endl;
    cout<<Shohag.roll <<endl;
    Shohag.hello();
    Ferdous.hello();
    
    return 0;
}