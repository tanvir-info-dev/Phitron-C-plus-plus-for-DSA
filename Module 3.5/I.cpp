#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T,N;
    cin >> T;
    while(T--){
        cin >> N;
        int A[N];
        for(int i=1;i<=N;i++){
            cin >> A[i];
        }
        int mn=A[1]+A[2]+2-1;
        for(int i=1;i<N;i++){
            for(int j=i+1;j<=N;j++){
                int temp;
                temp=A[i]+A[j]+j-i;
                mn=min(mn,temp);
            }
        }
        cout << mn << endl;
    }
    
    return 0;
}