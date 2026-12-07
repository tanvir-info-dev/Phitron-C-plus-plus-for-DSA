#include<bits/stdc++.h>
using namespace std;
int *p;
void fun()
{
    int *x = new int;
    *x=50;
    p=x;
    cout << "Fun ->" << *p << endl;
    return;
}
int main()
{
    fun();
    cout << "Main ->" << *p << endl;
    // int *x = new int;
    // *x=100;
    // cout << *x;
    int *y = new int;
    delete y;

    return 0;
}