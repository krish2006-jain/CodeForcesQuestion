#include<bits/stdc++.h>
using namespace std;
int main(){
    string a,b;
    cin>>a;
    cin>>b;
    int ans=0;
    for(int i=0;i<a.size();i++){
        a[i]=tolower(a[i]);
        b[i]=tolower(b[i]);
        if(a[i]>b[i]){
            ans=1;
            break;
        }
        else if(a[i]<b[i]){
            ans=-1;
            break;
        }
        else{
            ans=0;
        }
    }
    cout<<ans;
    return 0;
}