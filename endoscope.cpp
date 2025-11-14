#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<queue>
#include<vector>
using namespace std;


bool isLeft(int c){
    if(c==1 || c==3 || c==6 || c==7){
        return true;
    }
    
    return false;
}

bool isRight(int c){
    if(c==1 || c==3 || c==4 || c==5){
        return true;
    }
    
    return false;
}

bool isUp(int c){
    if(c==1 || c==2 || c==4 || c==7){
        return true;
    }
    
    return false;
}


bool isDown(int c){
    if(c==1 || c==2 || c==5 || c==6){
        return true;
    }
    
    return false;
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    
    int T;
    cin>>T;
    
    while(T--){
        int n;
        int m;
        int r;
        int c;
        int l;
        cin>>n>>m>>r>>c>>l;
        
        
        vector<vector<int>>mat(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>mat[i][j];
            }
        }
        
        if(mat[r][c]==0){
            cout<<'\n';
            continue;
        }
        
        vector<vector<int>>vis(n,vector<int>(m,0));
        
        vis[r][c]=1;
        queue<pair<int,pair<int,int>>>q;
        q.push({l,{r,c}});
        
        int ans=0;
        while(!q.empty()){
            auto it=q.front();
            int rw=it.second.first;
            int cl=it.second.second;
            int ln=it.first;
            q.pop();
            ans++;
            if(ln==1){
                continue;
            }
            
            if(isLeft(mat[rw][cl])){
                if(rw>=0 && rw<n && cl-1>=0 && cl-1<m && !vis[rw][cl-1] && mat[rw][cl-1]!=0 && isRight(mat[rw][cl-1])){
                    q.push({ln-1,{rw,cl-1}});
                    vis[rw][cl-1]=1;
                }
            }
            
            if(isRight(mat[rw][cl])){
                int nr=rw;
                int nc=cl+1;
                if(rw>=0 && rw<n && cl+1>=0 && cl+1<m && !vis[rw][cl+1] && mat[nr][nc]!=0 && isLeft(mat[nr][nc])){
                    q.push({ln-1,{rw,cl+1}});
                    vis[rw][cl+1]=1;
                }
            }
            
            if(isUp(mat[rw][cl])){
                int nr=rw-1;
                int nc=cl;
                if(rw-1>=0 && rw-1<n && cl>=0 && cl<m && !vis[rw-1][cl] && mat[nr][nc]!=0 && isDown(mat[nr][nc])){
                    q.push({ln-1,{rw-1,cl}});
                    vis[rw-1][cl]=1;
                }
            }
            
            if(isDown(mat[rw][cl])){
                int nr=rw+1;
                int nc=cl;
                if(rw+1>=0 && rw+1<n && cl>=0 && cl<m && !vis[rw+1][cl] && mat[nr][nc]!=0 && isUp(mat[nr][nc])){
                    q.push({ln-1,{rw+1,cl}});
                    vis[rw+1][cl]=1;
                }
            }
                           
                           
        }
        
                           
                           cout<<ans<<endl;
        
        
    }
    
    return 0;
}
