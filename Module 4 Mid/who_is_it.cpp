#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int id;
    string name;
    char section;
    int mark;
};
int main ()
{
    int T;
    cin >> T;
    while(T--){
        Student s1;
        Student s2;
        Student s3;
        cin >> s1.id >> s1.name >> s1.section >> s1.mark;
        cin >> s2.id >> s2.name >> s2.section >> s2.mark;
        cin >> s3.id >> s3.name >> s3.section >> s3.mark;
        int mx=max(s1.mark,s2.mark);
        mx=max(mx,s3.mark);
        if(mx==s1.mark){
            cout << s1.id << " " << s1.name << " " << s1.section << " " << s1.mark << endl;
        }
        else if(mx==s2.mark){
            cout << s2.id << " " << s2.name << " " << s2.section << " " << s2.mark << endl;
        }
        else if(mx==s3.mark){
            cout << s3.id << " " << s3.name << " " << s3.section << " " << s3.mark << endl;
        }
    }

    return 0;
}