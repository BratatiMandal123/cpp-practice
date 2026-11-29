#include<iostream>
#include<vector>
using namespace std;

int findOnes(vector<int>&mat,int m){
    int low = 0;
    int high = m-1;
    int ans = m;
    while(low<=high){
        int mid = low +(high - low)/2;
        if(mat[mid]==1){
            ans = mid;
            high = mid-1;
        }else{
            low = mid +1;
        }
    }
    return ans;
}

int rowWithMaxOnes(vector<vector<int>> &mat){
    int n = mat.size();
    int m = mat[0].size();
    
    int maxOnes = 0;
    int ans=-1;
    for(int i=0;i<n;i++){
        int first = findOnes(mat[i],m);
        int countOnes = m - first;
        if(countOnes >maxOnes){
            maxOnes = countOnes;
            ans = i;
        }
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>mat(n, vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[i][j];
        }
    }
    cout<<rowWithMaxOnes(mat);
    return 0;
}