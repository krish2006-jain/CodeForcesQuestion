#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int sizes=s.size()/2+1;
    int arr[sizes];
    int j=0;
    for(int i=0;i<s.size();i++){
      if(s[i]!='+'){
        arr[j]=s[i]-'0';
        j++;
      }
    }
    sort(arr,arr+sizes);
    string ans ="";
    for(int i=0;i<sizes;i++){
        ans+=to_string(arr[i]);
        if(i!=sizes-1){
        ans+="+";
        }
    }
    cout<<ans;
    return 0;
}