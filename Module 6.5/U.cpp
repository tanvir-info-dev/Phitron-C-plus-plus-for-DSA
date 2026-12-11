#include <bits/stdc++.h>
using namespace std;
int main()
{
    int e=0,g=0,y=0,p=0,t=0;
    string S;
    cin >> S;
    for(int i=0 ; i<S.size() ; i++){
        if(S[i]=='E' || S[i]=='e'){
            e++;
        }
        else if(S[i]=='G' || S[i]=='g'){
            g++;
        }
        else if(S[i]=='Y' || S[i]=='y'){
            y++;
        }
        else if(S[i]=='P' || S[i]=='p'){
            p++;
        }
        else if(S[i]=='T' || S[i]=='t'){
            t++;
        }
    }
    int mn=min(e,g);
    mn=min(mn,y);
    mn=min(mn,p);
    mn=min(mn,t);
    cout << mn;

    return 0;
}