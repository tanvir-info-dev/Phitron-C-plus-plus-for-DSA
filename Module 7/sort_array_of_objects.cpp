#include <bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int mark;
};
bool cmp(Student l, Student r)
{
    // if(l.mark < r.mark){
    //     return true;
    // }
    // else{
    //     return false;
    // }
    // return l.mark > r.mark;
    // return l.roll < r.roll;
    

    // if(l.mark == r.mark){
    //     return l.roll < r.roll;
    // }
    // else{
    //     return l.mark > r.mark;
    // }

    return (l.mark == r.mark) ? (l.roll < r.roll) : (l.mark > r.mark);
}

int main()
{
    int n;
    cin >> n;
    Student a[n];
    for(int i=0 ; i<n ; i++){
        cin.ignore();
        getline(cin,a[i].name);
        cin >> a[i].roll >> a[i].mark;
    }
    // for(int i=0 ; i<n-1 ; i++){
    //     for(int j=i+1 ; j<n ; j++){
    //         if(a[j].mark>a[i].mark){
    //             swap(a[i],a[j]);
    //         }
    //     }
    // }
    sort(a,a+n,cmp);
    for(int i=0 ; i<n ; i++){
        cout << a[i].name << " " << a[i].roll << " " << a[i].mark << endl;
    }

    
    return 0;
}