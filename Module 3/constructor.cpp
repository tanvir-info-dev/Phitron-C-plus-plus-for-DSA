#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int cls;
    int roll;
    double gpa;
    // Student(int c,int r,double g)
    // {
    //     cls=c;
    //     roll=r;
    //     gpa=g;
    // }
};
int main()
{
    // Student rahim(5,7,4.65);
    Student rahim;
    // rahim.cls=5;
    // rahim.roll=7;
    // rahim.gpa=4.65;
    // Student karim(5,8,3.78);
    Student karim;
    // karim.cls=5;
    // karim.roll=8;
    // karim.gpa=3.78;

    cin >> rahim.cls >> rahim.roll >> rahim.gpa;
    cin >> karim.cls >> karim.roll >> karim.gpa;
    cout << rahim.cls << " " << rahim.roll << " " << rahim.gpa << endl;
    cout << karim.cls << " " << karim.roll << " " << karim.gpa << endl;
    
    return 0;
}