#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;
    while(N--){
        string S,T;
        int s=0,t=0;
        cin >> S >> T;
        for(int i=0 ; ; i++){
            if(S[s]=='\0' && T[t]=='\0'){
                break;
            }
            if(i%2==0 && S[s]!='\0'){
                cout << S[s];
                s++;
            }
            else if(T[t]!='\0'){
                cout << T[t];
                t++;
            }
        }
        cout << endl;
    }
    
    return 0;
}