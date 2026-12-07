#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int N;
    cin >> N;
    int a[N];
    for(int i=0 ; i<N ; i++){
        cin >> a[i];
    }
    for(int i=0,j=N-1; i<j ; i++,j--){
        swap(a[i],a[j]);
    }
    for(int i=0 ; i<N ; i++){
        cout << a[i] << " ";
    }

    return 0;
}