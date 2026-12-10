#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x=0;
    for(int i=0;i<n;i++){
        string op;
        cin>>op;
        int j=0;
        int k=0;
        if( op[j]=='X'){
            j++;
            k++;
        }
        if(op[j]=='+'){
            x++;
        }
        else{
            x--;
        }
    }
    cout<<x;
    return 0;
}