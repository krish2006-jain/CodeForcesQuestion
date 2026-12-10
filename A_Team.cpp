#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
        vector<vector<int>>vc(n,vector<int>(3,0));
        int ans=0;
        for(int i=0;i<n;i++){
            int check=0;
            for(int j=0;j<3;j++){
                cin>>vc[i][j];
                if(vc[i][j]==1)check++;
            }
            if(check>=2)ans+=1;
        }
        cout<<ans;
        return 0;
}