#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>vc(5,vector<int>(5,0));
    int l=0;
    int r=0;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>vc[i][j];
            if(vc[i][j]==1){
              l=i+1;
              r=j+1;
            }
        }
    }
    int total=abs(3-l)+abs(3-r);
    cout<<total;
    return 0;
}