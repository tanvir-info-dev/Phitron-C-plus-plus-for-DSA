#include <iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;
    // switch(x)
    // {
    //     case 1:
    //     cout << "Saturday";
    //     break;
    //     case 2:
    //     cout << "Sunday";
    //     break;
    //     case 3:
    //     cout << "Monday";
    //     break;
    //     default:
    //     cout << "Invalid Input";
    // }
    switch(x%2)
    {
        case 0:
        cout << "Even";
        break;
        case 1:
        cout << "Odd";
        break;
    }
}