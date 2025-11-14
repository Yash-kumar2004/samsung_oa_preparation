#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<queue>
using namespace std;


bool canReach(int difficulty,vector<vector<int>>&grid){
    
    int n=grid.size();
    int m=grid[0].size();
    queue<pair<int,int>>q;
    q.push({n-1,0});
     vector<vector<int>>visited(n,vector<int>(m,0));
    
    visited[n-1][0]=1;
    while(!q.empty()){
        int x=q.front().first;
        int y=q.front().second;
        q.pop();
        
        
        if(grid[x][y]==3){
            return true;
        }
        
        if(y-1>=0 && grid[x][y-1]!=0 && visited[x][y-1]==0){
            visited[x][y-1]=1;
            q.push({x,y-1});
        }
        
        if(y+1<m && grid[x][y+1]!=0 && visited[x][y+1]==0){
            visited[x][y+1]=1;
            q.push({x,y+1});
        }
        
        for(int nx=0;nx<n;nx++){
            if(nx==x){
                continue;
            }
            
            if(abs(nx-x)>difficulty || visited[nx][y]!=0 || grid[nx][y]==0){
                continue;
            }
            
            q.push({nx,y});
            visited[nx][y]=1;
        }
    }
    
    
    return false;
}


int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<int>>grid(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    
    

    
    int s=0;
    int e=n-1;
    int ans=n;
    while(s<=e){
        int mid=s+(e-s)/2;
        
        if(canReach(mid,grid)){
            ans=mid;
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    
    cout<<ans<<endl;
    
    return 0;
}