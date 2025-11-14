#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
int grid[20][5];
int N;
int dp[20][5][2][10];
int visited[20][5][2][20];


int maximum(int x,int y){
    if(x<y){
        return y;
    }
    
    return x;
}

int solve(int x,int y,int isUsed,int row){
    if(x<0 || y<0 || y>4){
        return 0;
    }
    
    if(grid[x][y]==2 && isUsed==0){
        return 0;
    }
    
    if(grid[x][y]==2 && isUsed==1 && x<row-5){
        return 0;
    }
    
    if(visited[x][y][isUsed][row]==1){
        return dp[x][y][isUsed][row];
    }
    
    visited[x][y][isUsed][row]=1;
    
    
    int cost=0;
    if(grid[x][y]==1){
        cost=1;
    }
    int ans=0;
    ans=maximum(ans,solve(x-1,y,isUsed,row)+cost);
    ans=maximum(ans,solve(x-1,y-1,isUsed,row)+cost);
    ans=maximum(ans,solve(x-1,y+1,isUsed,row)+cost);
        
        
        if(isUsed==0){
            ans=maximum(ans,solve(x,y,1,x));
        }
    
    dp[x][y][isUsed][row]=ans;
    
    return ans;
}

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    
    int T;
    cin>>T;
    for(int t=0;t<T;t++){
        cin>>N;
        for(int i=0;i<20;i++){
            for(int j=0;j<5;j++){
                grid[i][j]=0;
                for(int k=0;k<20;k++){
                    visited[i][j][0][k]=visited[i][j][1][k]=0;
                }
            }
        }
        
        for(int i=0;i<N;i++){
            for(int j=0;j<5;j++){
                cin>>grid[i][j];
            }
        }
        
        
        int ans=solve(N,2,0,0);
        cout<<"#"<<t+1<<" "<<ans<<endl;
        
        
    }
    return 0;
}
