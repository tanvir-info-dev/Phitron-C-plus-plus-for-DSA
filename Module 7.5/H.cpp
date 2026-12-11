#include <bits/stdc++.h>
using namespace std;
void print(int n, char c)
{
    for(int i=1 ; i<=n ; i++){
        cout << c << " ";
    }
}
int main()
{
    int T;
    cin >> T;
    while(T--){
        int N;
        char C;
        cin >> N >> C;
        print(N,C);
        cout << endl;
    }
    
    return 0;
}