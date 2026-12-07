#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int N,mx=INT_MIN;
    cin >> N;
    int a[N];
    for(int i=0 ; i<N ; i++){
        cin >> a[i];
    }
    for(int i=0 ; i<N ; i++){
        mx=max(mx,a[i]);
    }
    cout << mx;

    return 0;
}