#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>>vc(n,vector<int>(3));
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++){
            cin>>vc[i][j];
        }
    }
    bool istrue=false;
    for(int i=0;i<3;i++){
    int sum=0;
    for(int j=0;j<n;j++){
        sum+=vc[j][i];
    }
    if(sum!=0){istrue=true;}
}
    if(istrue){
        cout<<"NO";
    }
    else{
        cout<<"YES";
    }
    return 0;
}