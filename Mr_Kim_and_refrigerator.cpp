#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<climits>
using namespace std;


int solve(vector<vector<int>>&adj,vector<vector<int>>&dp,int all_visited,int pos,int mask,int n){
    if(mask==all_visited){
        return adj[pos][1];
    }
    
    if(dp[mask][pos]!=-1){
        return dp[mask][pos];
    }
    
    int mini=INT_MAX;
    
    for(int city=0;city<n;city++){
        if((mask & (1<<city))==0){
            int newAns=adj[pos][city]+solve(adj,dp,all_visited,city,mask | (1<<city),n);
            mini=min(mini,newAns);
        }
    }
    
    
    return dp[mask][pos]=mini;
    
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    for(int t=0;t<10;t++){
        int n;
        cin>>n;
        
        vector<pair<int,int>>nodes;
        int sx,sy,dx,dy;
        cin>>sx>>sy;
        nodes.push_back({sx,sy});
        
        cin>>dx>>dy;
        nodes.push_back({dx,dy});
        
        for(int i=0;i<n;i++){
            int a,b;
            cin>>a>>b;
            nodes.push_back({a,b});
        }
        
        int total_nodes=nodes.size();
        vector<vector<int>>adj(total_nodes,vector<int>(total_nodes,0));
        
        
        for(int i=0;i<total_nodes;i++){
            for(int j=0;j<total_nodes;j++){
                int x1=nodes[i].first;
                int y1=nodes[i].second;
                int x2=nodes[j].first;
                int y2=nodes[j].second;
                
                adj[i][j]=abs(x1-x2)+abs(y1-y2);
                
            }
        }
        
        
        int all_visited=(1<<total_nodes)-1;
        
        vector<vector<int>>dp(1<<total_nodes,vector<int>(total_nodes,-1));
        
        int ans=solve(adj,dp,all_visited,0,1,total_nodes);
        
        cout<<'#'<<" "<<t+1<<" "<<ans<<endl;
    }
    
    
    
    return 0;
}
