#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<climits>
using namespace std;
int ans=INT_MAX;
int N;
int gatePos[3];
int fisherman[3];
int visited[11]={0};
int orderSet[6][3]={{0,1,2},{0,2,1},{1,0,2},{1,2,0},{2,1,0},{2,0,1}};

void dfs(int orderno,int index,int total);

int searchLeft(int pos){
    for(int i=pos;i>=1;i--){
        if(visited[i]==0){
            return i;
        }
    }
    
    return -1;
}


int searchRight(int pos){
    for(int i=pos;i<=N;i++){
        if(visited[i]==0){
            return i;
        }
    }
    
    return -1;
}




void assign(int orderno,int men,int pos,int dist,int index,int total){
    
    if(men==0){
        dfs(orderno,index+1,total+dist);
        return ;
    }
    
    int left=searchLeft(pos);
    int right=searchRight(pos);
    
    int distl=INT_MAX;
    int distr=INT_MAX;
    
    if(left!=-1){
        distl=abs(pos-left);
    }
    
    if(right!=-1){
        distr=abs(pos-right);
    }
    
    if(distl<distr && left!=-1){
        visited[left]=1;
        assign(orderno,men-1,pos,dist+distl+1,index,total);
        visited[left]=0;
    }
    
    
    if(distl>distr && right!=-1){
        visited[right]=1;
        assign(orderno,men-1,pos,dist+distr+1,index,total);
        visited[right]=0;
    }
    
    
    if(distl==distr && left!=-1 && right!=-1){
        visited[left]=1;
        assign(orderno,men-1,pos,dist+distl+1,index,total);
        visited[left]=0;
        
        
        visited[right]=1;
        assign(orderno,men-1,pos,dist+distr+1,index,total);
        visited[right]=0;
    }
    
    
}


void dfs(int orderno,int index,int total){
    if(index==3){
        ans=min(ans,total);
        
        return ;
    }
    
    
    int gate=orderSet[orderno][index];
    int men=fisherman[gate];
    int pos=gatePos[gate];
    
    assign(orderno,men,pos,0,index,total);
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
  
    cin>>N;
    
    
    for(int i=0;i<3;i++){
        cin>>gatePos[i];
    }
    
    for(int i=0;i<3;i++){
        cin>>fisherman[i];
    }
    
    
    for(int i=0;i<6;i++){
        dfs(i,0,0);
        for(int j=1;j<=N;j++){
            visited[j]={0};
        }
    }
    
    
    cout<<ans<<endl;
    
    return 0;
}
