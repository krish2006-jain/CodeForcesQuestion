#include<bits/stdc++.h>
using namespace std;
int main(){
    string take;
    cin>>take;
    unordered_map<char,int>mp;
    int dinstic=0;
    for(int i=0;i<take.size();i++){
      if(mp.find(take[i])==mp.end()){
       dinstic++;
      }
      mp[take[i]]++;
    }
    if(dinstic%2==0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
    }
    return 0;
}