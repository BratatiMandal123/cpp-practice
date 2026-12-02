#include<iostream>
#include<vector>
using namespace std;
int largest_element(vector<int> &arr){
    int largest = arr[0];
    for(int i=0;i<arr.size()-1;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    return largest;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<largest_element(arr);
    return 0;
}