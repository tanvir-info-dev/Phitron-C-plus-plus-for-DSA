#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int T,N,S;
    cin >> T;
    while(T--){
        int f=0;
        cin >> N >> S;
        int A[N];
        for(int i=0 ; i<N ; i++){
            cin >> A[i];
        }
        for(int i=0 ; i<N-2 && f==0 ; i++){
            for(int j=i+1 ; j<N-1 && f==0 ; j++){
                for(int k=j+1 ; k<N && f==0 ; k++){
                    if((A[i]+A[j]+A[k])==S){
                        cout << "YES" << endl;
                        f=1;
                        break;
                    }
                }
            }
        }
        if(f==0){
            cout << "NO" << endl;
        }
    }

    return 0;
}