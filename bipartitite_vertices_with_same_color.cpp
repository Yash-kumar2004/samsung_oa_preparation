#include<iostream>
using namespace std;
int adj[100][100]={0};

bool dfs(int color[],int node,int currCol,int n){
    color[node]=currCol;

    for(int j=0;j<n;j++){
        if(adj[node][j]==1){
            if(color[j]==-1){
                if(dfs(color,j,!currCol,n)==false){
                    return false;
                }
            }
            else if(color[j]==currCol){
                return false;
            }
        }
    }

    return true;
}


int main(){
    //total number of nodes
    int n;
    cin>>n;

    //adjacency matrix;
 

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>adj[i][j];
        }
    }


    int color[n];
    for(int i=0;i<n;i++){
        color[i]=-1;
    }

    for(int i=0;i<n;i++){
        if(color[i]==-1){
            if(!dfs(color,i,0,n)){
                cout<<-1<<endl;
                return 0;
            }
        }
    }


    for(int i=0;i<n;i++){
        if(color[i]==0){
            cout<<i<<" ";
        }
    }

    return 0;

}