#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<queue>
#include<functional>
using namespace std;
class point{
    public:
    int x;
    int y;
    int cost;
};

int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        
        point s;
        point d;
        
        vector<point>nodes;
        
        cin>>s.x>>s.y;
        cin>>d.x>>d.y;
        nodes.push_back(s);
        nodes.push_back(d);
        
        for(int i=0;i<n;i++){
            point a,b;
            cin>>a.x>>a.y>>b.x>>b.y>>a.cost;
            b.cost=a.cost;
            nodes.push_back(a);
            nodes.push_back(b);
        }
        
        int total=nodes.size();
        
        vector<vector<int>>adj(total,vector<int>(total,0));
        
        for(int i=0;i<total;i++){
            for(int j=0;j<total;j++){
                if(i==j) continue;
                
                adj[i][j]=abs(nodes[i].x-nodes[j].x)+abs(nodes[i].y-nodes[j].y);
                adj[j][i]=adj[i][j];
            }
        }
        
        for(int u=2;u<total;u+=2){
            adj[u][u+1]=nodes[u].cost;
            adj[u+1][u]=adj[u][u+1];
        }
        
        vector<int>dis(total,1e9);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        
        dis[0]=0;
        while(!pq.empty()){
            int node=pq.top().second;
            int distance=pq.top().first;
            pq.pop();
            
    
            
            for(int adjNode=1;adjNode<total;adjNode++){
                int newDis=adj[node][adjNode];
                if(distance +newDis < dis[adjNode]){
                    dis[adjNode]=distance +newDis;
                    pq.push({distance +newDis,adjNode});
                }
            }
        }
        
        
        cout<<dis[1]<<endl;
        
        
        
        
    }
    
    
    return 0;
}
