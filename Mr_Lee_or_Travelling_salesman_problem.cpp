#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<climits>
using namespace std;


int solve(vector<vector<int>>&mat,vector<vector<int>>&dp,int mask,int pos,int all_visited,int N){
    if(mask==all_visited){
        return mat[pos][0];
    }
    
    if(dp[mask][pos]!=-1){
        return dp[mask][pos];
    }
    
    int mini=INT_MAX;
    for(int city=0;city<N;city++){
        if((mask & (1<<city))==0){
            int newAns=mat[pos][city]+solve(mat,dp,mask | (1<<city),city,all_visited,N);
            mini=min(mini,newAns);
        }
    }
    
    return dp[mask][pos]=mini;
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    
    int T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;
        vector<vector<int>>mat(N,vector<int>(N,0));
        
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                cin>>mat[i][j];
            }
        }
        
        
        vector<vector<int>>dp((1<<N),vector<int>(N,-1));
        
        int pos=0;
        int mask=1;
        int all_visited=(1<<N)-1;
        int ans=solve(mat,dp,mask,pos,all_visited,N);
        
        cout<<ans<<endl;
        
    }
    return 0;
}
