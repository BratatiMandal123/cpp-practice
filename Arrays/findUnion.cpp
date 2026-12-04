#include<iostream>
#include<vector>
using namespace std;

vector<int>findUnion(vector<int>&nums1,vector<int>&nums2){
    int n= nums1.size();
    int m = nums2.size();
    int i=0;
    int j=0;
    vector<int>ans;

    while(i<n && j<m){
        if(nums1[i]<nums2[j]){
            if(ans.empty() || ans.back()!=nums1[i]){
                ans.push_back(nums1[i]);
            }
            i++;
        }
        else if(nums2[j]<nums1[i]){
            if(ans.empty() || ans.back()!=nums2[j]){
                ans.push_back(nums2[j]);
            }
            j++;
        }
        else{
            if(ans.empty() || ans.back()!=nums1[i]){
                ans.push_back(nums1[i]);
            }
            i++;
            j++;

        }
    }

    //remaining element of first nums
    while(i<n){
        if(ans.empty() || ans.back()!=nums1[i]){
            ans.push_back(nums1[i]);
        }
        i++;
    }
    while(j<m){
        if(ans.empty() || ans.back()!=nums2[j]){
            ans.push_back(nums2[j]);
        }
        j++;
    }
    return ans;

}
int main(){
    int n;
    cin>>n;
    vector<int>nums1(n);
    for(int i=0;i<n;i++){
        cin>>nums1[i];
    }
    int m;
    cin>>m;
    vector<int>nums2(m);
    for(int i=0;i<m;i++){
        cin>>nums2[i];
    }

    vector<int>ans= findUnion(nums1,nums2);
    for(int x : ans){
        cout<<x<<" ";

    }

    return 0;
}