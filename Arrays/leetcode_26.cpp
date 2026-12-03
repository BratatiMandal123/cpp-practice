#include<iostream>
#include<vector>
using namespace std;
int removeDuplicate(vector<int> &nums){
    int n = nums.size();
    if(n==0) return 0;

    int i=0;
    for(int j=1;j<n;j++){
        if(nums[i]!=nums[j]){
            i++;
            nums[i] = nums[j];
        }
    }
    return i+1;
}
int main(){
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int k = removeDuplicate(nums);
    cout<<k<<endl;
    for(int i=0;i<k;i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}