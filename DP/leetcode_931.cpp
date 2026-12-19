#include<bits/stdc++.h>
using namespace std;
int minfallingpathsum(vector<vector<int>> &matrix){
    int n = matrix.size();
    vector<vector<int>> dp(n,vector<int>(n,0));
    //base case
    for(int j=0;j<n;j++){
        dp[0][j] = matrix[0][j];
    }
    //for remaining
    for(int i=1;i<n;i++){
        for(int j=0;j<n;j++){
            int up = dp[i-1][j];
            int upleft =INT_MAX;
            int upright = INT_MAX;

            if(j>0){
                upleft = dp[i-1][j-1];
            }
            if(j<n-1){
                upright = dp[i-1][j+1];
            }
            dp[i][j]=matrix[i][j] + min({up,upleft,upright});
        }
    }
    int ans= INT_MAX;
    for(int j=0;j<n;j++){
        ans = min(ans,dp[n-1][j]);
    }
    return ans;

}
int main(){
    int n = 3;
    vector<vector<int>> matrix = {{2,1,3},{6,5,4},{7,8,9}};
    cout<<minfallingpathsum(matrix)<<endl;
    return 0;
}