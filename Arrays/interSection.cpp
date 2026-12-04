#include<iostream>
#include<vector>
using namespace std;
vector<int>intersection(vector<int>&arr1, vector<int>&arr2){
    int n = arr1.size();
    int m = arr2.size();
    int i=0;
    int j=0;
    vector<int>ans;

    while(i<n && j<m){
        if(arr1[i]==arr2[j]){
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
        else if(arr1[i]<arr2[j]){
            i++;
        }else{
            j++;
        }
    }
    return ans;
}
int main(){
    vector<int> arr1 = {1,2,2,3,4,5};
    vector<int> arr2 = {2,2,4,6,7};
    vector<int>ans = intersection(arr1,arr2);
    for(int x: ans){
        cout<<x<<" ";
    }
    return 0;
}