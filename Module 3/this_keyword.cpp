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
        // (*this).cls=cls;
        // (*this).roll=roll;
        // (*this).gpa=gpa;
    }
};
int main()
{
    Student rahim(5,7,4.65);
    Student karim(5,8,3.78);
    cout << rahim.cls << " " << rahim.roll << " " << rahim.gpa << endl;
    cout << karim.cls << " " << karim.roll << " " << karim.gpa << endl;
    
    return 0;
}