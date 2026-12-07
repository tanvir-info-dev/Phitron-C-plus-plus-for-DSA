#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    cout << min(a,b) << endl;
    cout << max(a,b) << endl;
    swap(a,b);
    cout << a << " " << b << endl;
    cout << min({1,5,9,10,5,0,6,2}) << endl;
    cout << max({50,50,-90,555,965,5}) << endl;

    return 0;
}