#include <iostream>
#include <cmath>
#include <cstdio>
#include <vector>
#include<string>
#include<climits>
#include <algorithm>
#include<unordered_map>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n,m,k;
    cin>>n>>m>>k;
    
    vector<vector<int>>mat(n,vector<int>(m,0));
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[i][j];
        }
    }
    
    unordered_map<string,int>mp;
    
    for(int i=0;i<n;i++){
        string s="";
        for(int j=0;j<m;j++){
            s+=char('0'+mat[i][j]);
        }
        
        mp[s]++;
    }
    

    
    int maxi=INT_MIN;
    
    for(auto it:mp){
        auto v=it.first;
        int freq=it.second;
        int z=0;
        for(int i=0;i<(int)v.length();i++){
            if(v[i]=='0'){
                z++;
            }
        }
        
        if(z<=k && (k-z)%2==0){
            maxi=max(maxi,freq);
        }
    }
    
    
    cout<<maxi<<endl;
    
    return 0;
}
