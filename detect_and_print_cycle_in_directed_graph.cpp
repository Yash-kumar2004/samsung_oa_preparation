#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include<climits>
#include <algorithm>
using namespace std;


void dfs(int start,int currNode,int currSum,int usedMask,vector<vector<int>>&adj,vector<int>&path,int &sum, vector<int>&best){
    for(auto it:adj[currNode]){
        if(it==start){
            if(path.size()>=2){
                if(currSum<sum){
                    sum=currSum;
                    best=path;
                }
            }
        }
        else if(((1<<it) & usedMask)==0){
            path.push_back(it);
            dfs(start,it,currSum+it,(1<<it) | usedMask,adj,path,sum,best);
            path.pop_back();
        }
    }
}

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */  
    
    int N;
    int M;
    cin>>N>>M;
    vector<vector<int>>adj(N+1);
    vector<int>best;
    
    for(int i=0;i<M;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    
    int sum=INT_MAX;
    for(int i=1;i<=N;i++){
        vector<int>path={i};
        dfs(i,i,i,(1<<i),adj,path,sum,best);
    }
    
    sort(best.begin(),best.end());
    for(int i=0;i<(int)best.size()-1;i++){
        cout<<best[i]<<" ";
    }
    
    cout<<best[(int)best.size()-1]<<endl;
    
    
    return 0;
}















//bacedge technique pass only 4 test cases
// #include <cmath>
// #include <cstdio>
// #include <vector>
// #include <iostream>
// #include <algorithm>
// #include<climits>
// using namespace std;


// void dfs( vector<int>&vis,vector<int>&parent, vector<int>&pathVisited,int node,vector<vector<int>>&adj,vector<vector<int>>&ans){
//     vis[node]=1;
//     pathVisited[node]=1;
    
//     for(auto it:adj[node]){
//         if(!vis[it]){
//             parent[it]=node;
//             dfs(vis,parent,pathVisited,it,adj,ans);
//         }
//         else if(pathVisited[it]==1){
//             vector<int>cyc;
//             int curr=node;
//             cyc.push_back(it);
//             while(curr!=it){
//                 cyc.push_back(curr);
//                 curr=parent[curr];
//             }
            
//             sort(cyc.begin(),cyc.end());
            
//             ans.push_back(cyc);
//         }
//     }
    
    
//     pathVisited[node]=0;
// }


// int main() {
//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */
//     int N,M;
//     cin>>N>>M;
    
    
//     vector<vector<int>>adj(N+1);
//     vector<int>vis(N+1,0);
//     vector<int>parent(N+1,-1);
//     vector<int>pathVisited(N+1,0);
    
//     for(int i=0;i<M;i++){
//         int u,v;
//         cin>>u>>v;
        
//         adj[u].push_back(v);
//     }
    
    
//     vector<vector<int>>ans;
//     for(int i=1;i<=N;i++){
//         if(!vis[i]){
//             dfs(vis,parent,pathVisited,i,adj,ans);
//         }
//     }
    
//     int mini=INT_MAX;
//     vector<int>best;
//     for(int i=0;i<ans.size();i++){
//         int sum=0;
//         for(int j=0;j<ans[i].size();j++){
//             sum+=ans[i][j];
//         }
        
//         if(sum<mini){
//             mini=sum;
//             best=ans[i];
//         }
//     }
    
    
    
//     for(int i=0;i<best.size()-1;i++){
//         cout<<best[i]<<" ";
//     }
    
    
//     cout<<best[best.size()-1];
    
    
    
    
//     return 0;
// }
