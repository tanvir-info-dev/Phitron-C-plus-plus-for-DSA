#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int A,B,C;
    cin >> A >> B >> C;
    int mx=max(A,B),mn=min(A,B);
    mx=max(mx,C);
    mn=min(mn,C);
    cout << mn << " " << mx;

    return 0;
}