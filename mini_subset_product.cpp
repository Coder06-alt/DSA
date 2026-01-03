#include<iostream>
#include<vector>
#include<climits>

#include<algorithm>
using namespace std;

int minproduct(vector<int>&arr){
    int zc=0,pc=0,nc=0;
    int n=arr.size();
    int posprod=1;
    int largestneg=INT_MIN;
    int negprod=1;
    for(int i=0;i<n;i++){
        if(arr[i]<0) {
            nc++;
            negprod *= arr[i];
            largestneg=max(largestneg,arr[i]);
        }
        else if(arr[i]==0)zc++;
        else if(arr[i]>0){
            pc++;
            posprod *= arr[i];
        }
    }
    if(nc==0){
        if(zc>0) return 0;
        else{
            sort(arr.begin(),arr.end());
            return arr[0];
        }
    }
    else{
        if(nc%2!=0){
            return posprod*negprod;
        }
        else{
            int nprod=negprod/largestneg;
            return nprod*posprod;
        }
    }
   
}
int main(){
   vector<int>arr {-2,-3,-4,-6,3,4};
   cout<<minproduct(arr);

}