#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n,odd=0;
        cin >> n;
        int a[n];
        for(int i=0 ; i<n ; i++){
            cin >> a[i];
            if(a[i]%2!=0) odd++;
        }
        if(n%2!=0) cout << "-1" << endl;
        else cout << abs(odd-(n/2)) << endl;
    }
    
    return 0;
}