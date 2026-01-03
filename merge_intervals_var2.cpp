#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(vector<int>&a,vector<int>&b){
    return a[0]<b[0];
}
//https://leetcode.com/problems/merge-intervals/
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end(),cmp);
        vector<vector<int>>result;
        int n=arr.size();
        result.push_back(arr[0]);
        for(int i=1;i<n;i++){
            vector<int>curr = arr[i];
            if(curr[0] <= result[result.size()-1][1]){
                result[result.size()-1][0]=min(result[result.size()-1][0],curr[0]);
                result[result.size()-1][1]=max(result[result.size()-1][1],curr[1]);
            }
            else
            {
                result.push_back(arr[i]);
            }
        }

        // reverse(result.begin(),result.end());
        return result;
    }
};