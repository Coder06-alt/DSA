#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(pair<int,int>p1,pair<int,int>p2){
    double r1= (p1.first*1.0)/(p1.second*1.0);
    double r2= (p2.first*1.0)/(p2.second*1.0);
    return r1>r2;//if r1 is greater then r1 will be returned or else r2 ass to custom comperatot

}
double fractionalknapsack(vector<int>&profits,vector<int>&weights,int n,int w){
    vector<pair<int,int>>arr;
    for(int i=0;i<n;i++){
        arr.push_back({profits[i],weights[i]});
    }
    sort(arr.begin(),arr.end(),cmp);
    double profit=0;
    for(int i=0;i<n;i++){
        if(arr[i].second <= w){
            profit =profit + arr[i].first;
            w -= arr[i].second;
        }
        else{
            profit += (double)arr[i].first * ((double)w/arr[i].second);
            w=0;
            break;
        }
    }
    return profit;
    //time:O(n log n)
}
int main(){
    vector<int>profits={60,100,120};
    vector<int>weights = {10,20,30};
    int w=50;
    int n=3;
    cout<< fractionalknapsack(profits,weights,n,w);
    return 0;
}