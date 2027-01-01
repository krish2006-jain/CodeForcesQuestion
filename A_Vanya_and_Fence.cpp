#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,h;
    cin>>n>>h;
    vector<int>vc(n);
    int count=0;
    for(int i=0;i<n;i++){
        cin>>vc[i];
        if(vc[i]<=h){
            count++;
        }
        else{
            count+=2;
        }
    }
    cout<<count;
    return 0;

}