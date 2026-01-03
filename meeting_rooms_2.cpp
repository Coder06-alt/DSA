#include<iostream>
#include<vector>
#include<unordered_map>
#include<climits>
#include<algorithm>
using namespace std;
int main(){

}
class Solution {
  public:
    int minMeetingRooms(vector<int> &start, vector<int> &e) {
        // code here
        sort(start.begin(),start.end());
        sort(e.begin(),e.end());
        int rooms=0,ans=0;
        int i=0,j=0;
        while(i<start.size() && j<e.size()){
            if(start[i] < e[j]){
                rooms++;
                ans=max(ans,rooms);
                i++;
            }
            else if(start[i] > e[j]){
                j++;
                rooms--;
            }
            else{
                i++;
                j++;
            }
        }
        return ans;
    }
};
