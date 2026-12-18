#include<bits/stdc++.h>
using namespace std;
int countStairs(int n){
    vector<int> dp(n+1,0);
    dp[1]=1;
    if(n>=2){
        dp[2]=2;
    }
    for(int i=3;i<=n;i++){
        dp[i]=dp[i-1] +dp[i-2];
    }
    return dp[n];
}
int main(){
    int n;
    cout<<"Enter the number of stairs :";
    cin>>n;

    cout<<"Total Ways: "<<countStairs(n)<<endl;
    return 0;
}