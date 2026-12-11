#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int math;
    int english;
    Student(string n,int r,int m,int e)
    {
        name=n;
        roll=r;
        math=m;
        english=e;
    }
    void total()
    {
        cout << "Total Marks of " << name << " = " << math+english << endl;
    }
};

int main()
{
    Student sakib("Sakib",32,85,75);
    Student rakib("Rakib",30,79,80);
    sakib.total();
    rakib.total();
    
    return 0;
}