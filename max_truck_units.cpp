//https://leetcode.com/problems/maximum-units-on-a-truck/description/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    static bool cmp(const vector<int>&a,const vector<int>&b){
        return (a[1] > b[1]);
    }
    int maximumUnits(vector<vector<int>>& arr, int ts) {
        sort(arr.begin(),arr.end(),cmp);
        int profit=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i][0] <= ts){
            profit += arr[i][0]*arr[i][1];
            ts -= arr[i][0];
            }
            else{
                profit += ts*arr[i][1];
                ts=0;
            }
            if(ts==0) break;
        }
        return profit;
    }
};
//time : O(n log n)
//space :O(sort)