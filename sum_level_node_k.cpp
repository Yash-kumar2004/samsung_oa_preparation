#include<iostream>
#include<string>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int k;
    cin>>k;
    string tree;
    
    getline(cin, tree);     // consume leftover newline
    getline(cin, tree);  
    
    int ans=0;
    int depth=0;
    int n=tree.length();
    
    for(int i=0;i<n;i++){
        if(tree[i]=='('){
            depth++;
        }
        else if(tree[i]==')'){
            depth--;
        }
        else if(isspace(tree[i])){
            continue;
        }
        else{
            int sign=1;
            if(tree[i]=='-'){
                sign=-1;
                i++;
            }
            
            int num=0;
            while(i<n && tree[i]>='0' && tree[i]<='9'){
                int val=tree[i]-'0';
                num=num*10+val;
                i++;
            }
            i--;
            
            if(depth-1==k){
                ans+=num*sign;
            }
        }
    }
                
    cout<<ans<<endl;
    
    return 0;
}
