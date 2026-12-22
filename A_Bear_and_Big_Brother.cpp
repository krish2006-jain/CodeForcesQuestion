#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int ans=0;
    while(a<=b){
     ans=ans+1;
     a=a*3;
     b=b*2;
    }
    cout<<ans;
    return 0;
}