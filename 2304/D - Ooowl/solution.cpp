#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        string w;
        cin>>n>>k>>w;
        int ls=-1;
        for (int i=0;i<n;i++)
            if(w[i]=='l')ls=i;
        int cr=0,cnt=0;
        for(int i=0;i<n-1;i++){
            int cost=(w[i]!='w')+(ls<=i);
            if(cost<=k){
                int m=min(i,cnt+k-cost);
                if(m>=1)cr=max(cr,m+2);
            }
            if (w[i]=='o')cnt++;
        }
        cout<<cr<<endl;
    }
}