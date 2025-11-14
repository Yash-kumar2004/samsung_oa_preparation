#include<iostream>
#include<cmath>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int main(){
    int T;
    cin>>T;

    if(!T) return 0;


    while(T--){
        int N,M;
        cin>>N>>M;
        vector<vector<int>>mat(N,vector<int>(M,0));
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                cin>>mat[i][j];
            }

        }

        int r,c;
        cin>>r>>c;

        queue<pair<int,pair<int,int>>>q;
        vector<vector<int>>vis(N,vector<int>(M,0));
        int maxTime=-1;
        vis[r][c]=1;
        q.push({0,{r,c}});

        int delRow[4]={-1,0,+1,0};
        int delCol[4]={0,+1,0,-1};

        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int time=it.first;
            int row=it.second.first;
            int col=it.second.second;

            maxTime=max(maxTime,time);

            for(int i=0;i<4;i++){
                int nr=row+delRow[i];
                int nc=col+delCol[i];
                if(nr<N && nr>=0 && nc>=0 && nc<M && vis[nr][nc]==0 && mat[nr][nc]==1){
                    q.push({time+1,{nr,nc}});
                    vis[nr][nc]=1;
                }
            }

        }

        bool flag=true;
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                if(mat[i][j]==1 && vis[i][j]==0){
                    flag=false;
                    break;
                }
            }
        }

        if(flag){
            cout<<"case "<<T+1<<", "<<maxTime<<endl;
        }
        else{
            cout<<"case "<<T+1<<", -1"<<endl;
        }

    }

    return 0;
}