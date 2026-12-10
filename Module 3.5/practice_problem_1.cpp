#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    char section;
    int math_marks;
    int cls;
    Student(string n, int r, char s, int mm, int c)
    {
        name=n;
        roll=r;
        section=s;
        math_marks=mm;
        cls=c;
    }
};
int main()
{
    Student rahim("Rahim",4,'A',85,5);
    Student karim("Karim",2,'B',90,5);
    Student abir("Abir",6,'A',70,5);
    int mx=max(rahim.math_marks,karim.math_marks);
    mx=max(mx,abir.math_marks);
    if(mx==rahim.math_marks){
        cout << rahim.name;
    }
    else if(mx==karim.math_marks){
        cout << karim.name;
    }
    else{
        cout << abir.name;
    }
    
    return 0;
}