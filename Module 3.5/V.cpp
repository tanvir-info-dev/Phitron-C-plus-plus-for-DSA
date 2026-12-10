#include <bits/stdc++.h>
using namespace std;
int main()
{
    int A,B;
    char S;
    cin >> A >> S >> B;
    if(A>B){
        if(S=='>')
            cout << "Right";
        else
            cout << "Wrong";
        }
    else if(A<B){
        if(S=='<')
            cout << "Right";
        else
            cout << "Wrong";
    }
    else if(A==B){
        if(S=='=')
            cout << "Right";
        else
            cout << "Wrong";
    }
    
    return 0;
}