#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,f=0;
    cin >> N;
    int a[N];
    for(int i=0;i<N;i++){
        cin >> a[i];
    }
    for(int i=0,j=N-1;i<j;i++,j--){
        if(a[i]!=a[j]){
            f=1;
            break;
        }
    }
    if(f==1)
        cout << "NO";
    else
        cout << "YES";
    
    return 0;
}