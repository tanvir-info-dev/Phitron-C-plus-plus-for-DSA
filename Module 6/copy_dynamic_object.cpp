#include <bits/stdc++.h>
using namespace std;
class Cricketer
{
    public:
    int jersey_no;
    string country;
};
int main ()
{
    Cricketer* dhoni = new Cricketer;
    cin >> dhoni->jersey_no >> dhoni->country;
    Cricketer* kohli = new Cricketer;
    *kohli=*dhoni;
    // kohli=dhoni;
    // kohli->country=dhoni->country;
    // kohli->jersey_no=dhoni->jersey_no;
    delete dhoni;
    cout << kohli->jersey_no << kohli->country;

    return 0;
}