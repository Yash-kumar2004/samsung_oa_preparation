#include<iostream>
#include<cmath>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<unordered_set>
using namespace std;

void solve(int &cnt,int a,int b,int k,unordered_set<int>&st){
    for(int i=a;i<=b;i++){
        int num=i;
        vector<int>dig(10,0);

        while(num!=0){
            int rem=num%10;
            dig[rem]++;
            num=num/10;
        }

        int c=0;
        for(int i=0;i<10;i++){
            if(st.find(i)!=st.end()){
                c+=dig[i];
            }
        }

        if(c<k){
            cnt++;
        }
    }


}


int main(){
    int a,b,k;
    cin>>a>>b>>k;
    unordered_set<int>forbidden;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        forbidden.insert(x);
    }

    int cnt=0;
    solve(cnt,a,b,k,forbidden);


    cout<<cnt<<endl;
    return 0;

}