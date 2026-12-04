#include <bits/stdc++.h>
using namespace std;
bool idk(int index,int currSum, int target,vector<long long>& v,vector<vector<int>>& dp){
    if(currSum==target)return true;
    if(currSum>target || index==v.size())
        return false;
    if(dp[index][currSum]!=-1)
        return dp[index][currSum];
    bool x=idk(index+1,currSum+v[index],target,v,dp);
    bool y=idk(index+1,currSum,target,v,dp);
    return dp[index][currSum]=(x||y);
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>v(n);
        long long sum=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            sum+=v[i];
        }
        if(sum%2!=0){
            cout<<"NO"<<endl;
            continue;
        }
        int target=sum/2;
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        if(idk(0,0,target,v,dp))
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}