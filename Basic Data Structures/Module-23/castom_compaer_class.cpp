#include <bits/stdc++.h>
using namespace std;
class student
{
public:
    string name;
    int roll;
    int mark;

    student(string name, int roll, int mark)
    {
        this->name = name;
        this->roll = roll;
        this->mark = mark;
    }
};
class cmp
{
public:
    bool operator()(student l, student r)
    {
        // return l.mark> r.mark;
        if (l.mark > r.mark)
            return true;
        else if (l.mark < r.mark)
            return false;
        else
        {
            return l.mark > r.mark;
        }
    }
};
int main()
{
    priority_queue<student, vector<student>, cmp> pq;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string name;
        int roll;
        int mark;
        cin >> name >> roll >> mark;
        student obj(name, roll, mark);
        pq.push(obj);
    }
    while (!pq.empty())
    {
        cout << pq.top().name << " " << pq.top().roll << " " << pq.top().mark << endl;
        pq.pop();
    }

    return 0;
}