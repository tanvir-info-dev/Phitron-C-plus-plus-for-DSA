#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int cls;
    int roll;
    double gpa;
    Student(int cls,int roll,double gpa)
    {
        this->cls=cls;
        this->roll=roll;
        this->gpa=gpa;
    }
};
Student* fun()
{
    Student* karim = new Student(5,8,3.78);
    return karim;
}
int main()
{
    Student* obj = fun();
    cout << obj->cls << " " << obj->roll << " " << obj->gpa << endl;
    
    return 0;
}