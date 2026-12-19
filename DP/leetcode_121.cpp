#include<bits/stdc++.h>
using namespace std;
int maxProfit(vector<int> &nums){
    int n = nums.size();
    int minPrice = nums[0];
    int maxProfit = 0;
    for(int price:nums){
        minPrice = min(minPrice,price);
        int profit = price - minPrice;

        maxProfit = max(profit, maxProfit);
    }
    return maxProfit;
}
int main(){
    int n ;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<maxProfit(nums)<<endl;
    return 0;
}