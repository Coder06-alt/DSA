#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


class Solution {
public:
    int numRescueBoats(vector<int>& arr, int limit) {
        int i=0,c=0;
        int n=arr.size();
        int j=n-1;
        sort(arr.begin(),arr.end());
        while(i<=j){
            if(arr[i]+arr[j]<=limit){
                i++;
            }
            j--;
            c++;
        }
        return c;
        //t.c=O(nlog n)
        //s.c=O(sort)
    }
};