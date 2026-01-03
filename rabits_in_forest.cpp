#include<iostream>
#include<vector>
#include<unordered_map>
#include<climits>
#include<algorithm>
using namespace std;
class Solution {
public:
    int numRabbits(vector<int>& answers) {
        //t.c =O(n)
        //s.c=O(n)
        unordered_map<int,int>mp;
        int res=0;
        for(int i=0;i<answers.size();i++){
            if(!mp[answers[i]+1]){
                res += answers[i]+1;
                if(answers[i]==0) continue;
                mp[answers[i]+1]=1;
            }
            else{
                mp[answers[i]+1]++;
                int key=answers[i]+1;
                int val=mp[key];
                if(key==val){
                    mp.erase(key);
                }
            }
        }
        return res;
    }
};