#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
bool cmp(int x,int y){
    return x>y;
}
int cost(int m,int n,vector<int>&ver,vector<int>&hor){
    sort(ver.begin(),ver.end(),cmp);
    sort(hor.begin(),hor.end(),cmp);
    int hz=1,vr=1;
    int h=0,v=0;
    int ans=0;
    while(h<hor.size() && v<ver.size()){
        if(ver[v]>hor[h]){
            ans += ver[v]*vr;
            hz++;
            v++;
        }
        else{
            ans += hor[h]*hz;
            vr++;
            h++;
        }
    }
    while(h<hor.size()){
        
            ans += hor[h]*hz;
            vr++;
            h++;
    }
    while(v<ver.size()){
        ans += ver[v]*vr;
            hz++;
            v++;
    }
    return ans;
}
int main(){
    int n,m;
    cin>>m>>n;

    vector<int>hori,ver;
    for(int i=0;i<m-1;i++){
        int x;
        cin>>x;
        ver.push_back(x);
    }
    for(int i=0;i<n-1;i++){
        int x;
        cin>>x;
        hori.push_back(x);
    }
    cout<<cost(m,n,ver,hori);

}