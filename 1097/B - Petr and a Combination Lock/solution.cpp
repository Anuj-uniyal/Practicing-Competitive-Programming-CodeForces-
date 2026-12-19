#include <bits/stdc++.h>
using namespace std;
bool idk(int i,vector<int>&v,long long sum){
    if(i==v.size())return sum%360==0;
    return idk(i+1,v,sum+v[i]) || idk(i+1,v,sum-v[i]);
}
int main() {
	// your code goes here
	int n;
	cin>>n;
	 vector<int>v(n);
	 for(int i=0;i<n;++i){
	     cin>>v[i];
	 }
	 long long sum=0;
	 if(idk(0,v,sum))cout<<"YES";
	 else cout<<"NO";
 
}