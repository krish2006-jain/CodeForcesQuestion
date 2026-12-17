#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,a;
    cin>>n>>m>>a;
    int na=((n+a-1)/a)  * ((m+a-1)/a);
    cout<<na;
    return 0;
}