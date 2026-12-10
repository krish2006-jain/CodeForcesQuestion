#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int>vc(n);
    int total=0;
    for(int i=0;i<n;i++){
        cin>>vc[i];
    }
    for(int i=0;i<n;i++){
         if( vc[i]>=vc[k-1]&&vc[i]>0){
            total++;
        }
    }
    cout<<total;
    return 0;
}