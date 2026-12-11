#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin >> T;
    while(T--){
        int c=0;
        string S,X;
        cin >> S >> X;
        for(int i=0 ; i<S.size() ; i++){
            for(int j=0 ; j<X.size() ; j++){
                if(S[i+j]==X[j]){
                    c++;
                }
            }
            if(c==X.size()){
                S.replace(i,X.size(),"#");
            }
            c=0;
        }
        cout << S << endl;
    }
    
    return 0;
}