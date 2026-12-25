#include<bits/stdc++.h>
using namespace std;
int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int count=0;
    int j=1;
    for(int i=0;i<w;i++){
        count+=k*j;
        j++;
    }
    if(count > n)
    cout << count-n;
else
    cout << 0;
    return 0;
}