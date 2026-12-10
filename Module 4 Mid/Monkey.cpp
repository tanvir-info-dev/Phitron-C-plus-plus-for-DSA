#include <bits/stdc++.h>
using namespace std;
int main ()
{
    while(true){
        char s[10000000];
        cin.getline(s,10000000);
        if(s[0]=='\0') break;
        int len=strlen(s);
        sort(s,s+len);
        for(int i=0 ; i<len ; i++){
            if(s[i]!=' ') cout << s[i];
        }
        cout << endl;
    }

    return 0;
}