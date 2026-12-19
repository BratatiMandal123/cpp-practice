#include<bits/stdc++.h>
using namespace std;
int robLine(vector<int> &nums, int start,int end){
    int n = nums.size();
    if(n==0) return 0;
    if(n==1) return nums[0];
    vector<int>dp(n,0);
    dp[0]=nums[start];
    dp[1] = max(nums[start],nums[start +1]);
    for(int i=start +2;i<=end;i++){
        int take = nums[i] +dp[i-2];
        int skip = dp[i-2];
        dp[i] = max(take,skip);
    }
    return dp[end];
}
int main(){
    int n ;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    int case1= robLine(nums,0,n-2);
    int case2 = robLine(nums,1,n-1);
    int ans= max(case1,case2);
    cout<<ans<<endl;
    return 0;
}