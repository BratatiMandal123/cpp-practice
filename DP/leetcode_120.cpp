#include<bits/stdc++.h>
using namespace std;
int triangleSum(vector<vector<int>>&triangle){
    int n = triangle.size();
    vector<vector<int>>dp(n,vector<int>(n,0));
    //base case
    dp[0][0] = triangle[0][0];
    //fill the dp table
    for(int i=1;i<n;i++){
        for(int j=0;j<=i;j++){
            if(j==0){
                dp[i][j] = triangle[i][j]+dp[i-1][j];
            }else if(j==i){
                dp[i][j] = triangle[i][j]+dp[i-1][j-1];
            }else{
                dp[i][j] = triangle[i][j]+ min(dp[i-1][j],dp[i-1][j-1]);
            }
        }
    }
    int ans = INT_MAX;
    for(int j=0;j<n;j++){
        ans = min(ans,dp[n-1][j]);
    }
    return ans;

}
int main(){
    int n =4;
    vector<vector<int>>triangle = {{2},{3,4},{6,5,7},{4,1,8,}};
    cout<<triangleSum(triangle)<<endl;
    return 0;
}