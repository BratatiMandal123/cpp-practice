#include<iostream>
#include<vector>
using namespace std;
int rotateByOne(vector<int> &arr,int n){
    int temp = arr[0];
    for(int i=1;i<n;i++){
        arr[i-1] = arr[i];

    }
    arr[n-1]= temp;
    
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    rotateByOne(arr,n);
    cout<<"After rotating the array by one position: ";
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}