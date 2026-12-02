#include<iostream>
#include<vector>
using namespace std;
int consecutive_ones(vector<int> &arr){
    int count =0;
    int maxCount =0;
    for(int i=0;i<arr.size()-1;i++){
        if(arr[i]==1){
            count++;
            maxCount = max(maxCount, count);
        }else{
            count =0;
        }
    }
    return maxCount;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }
    cout<<consecutive_ones(arr);
    return 0;
}