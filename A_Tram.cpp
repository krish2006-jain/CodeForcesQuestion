#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int maxi=INT_MIN;
    int count=0;
    while(n--){
      int a,b;
      cin>>a>>b;
      count-=a;
      count+=b;
      maxi=max(maxi,count);
    }
    cout<<maxi;
    return 0;
}