#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        string name;
        cin>>name;
        int length=name.size();
        if(length>10){
        string ans="";
        ans+=name[0];
        ans+=to_string(length-2);
        ans+=name[length-1];
        cout<<ans<<endl;
        }
        else{
            cout<<name<<endl;
        }
    }
    return 0;
}