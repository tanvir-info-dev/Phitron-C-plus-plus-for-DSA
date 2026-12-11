#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n,c=0;
        string s;
        int f[1000]={0};
        cin >> n >> s;
        for(int i=0 ; i<n ; i++){
            f[s[i]]++;
        }
        for(int i=0 ; i<1000 ; i++){
            if(f[i]!=0){
                c=c+f[i]+1;
            }
        }
        cout << c << endl;
    }
    
    return 0;
}