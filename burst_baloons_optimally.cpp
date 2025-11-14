#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<climits>
using namespace std;

int solve(int i,int j,vector<int>&baloons, vector<vector<int>>&dp){
    if(i>j) return 0;
    
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    
    
    
    int maxi=INT_MIN;
    for(int index=i;index<=j;index++){
        int cost=0;
        int left=baloons[i-1];
        int right=baloons[j+1];
        
        if(left!=0 && right!=0){
            cost=left*right;
        }
        else if(left!=0){
            cost=left;
        }
        else if(right!=0){
            cost=right;
        }
        else{
            cost=baloons[index];
        }
        
       cost=cost+solve(i,index-1,baloons,dp)+solve(index+1,j,baloons,dp);
        maxi=max(maxi,cost);
    }
    
    return dp[i][j]=maxi;
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int N;
    cin>>N;
    vector<int>baloons;
    baloons.push_back(0);
    for(int i=0;i<N;i++){
        int a;
        cin>>a;
        baloons.push_back(a);
    }
    
     baloons.push_back(0);
    
    
    vector<vector<int>>dp(N+1,vector<int>(N+1,-1));
    
    
    int ans=solve(1,N,baloons,dp);
    
    cout<<ans<<endl;
    
    return 0;
}
