#include <bits/stdc++.h>
using namespace std;
int main ()
{
    string s;
    s="Hello World";
    // s.clear();
    s.resize(20,'e');
    cout << s << endl;
    cout << s.size() << endl;
    cout << s.max_size() << endl;
    cout << s.capacity() << endl;
    if(s.empty()==true) cout << "Empty" << endl;
    else cout << "Not Empty" << endl;

    return 0;
}