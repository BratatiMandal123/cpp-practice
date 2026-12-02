#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void rotate_k(vector<int>&arr,int k){
    int n = arr.size();
    if(n==0) return;
    k = k%n;
    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k, arr.end());
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cin>>k;
    rotate_k(arr,k);
    cout<<"Rotated array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}