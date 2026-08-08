#include <iostream>
#include <vector>
#include <climits>
//problem LINK 
//https://cses.fi/problemset/result/18269058/
using namespace std;
vector<int> coins;
vector<int> dp;
int x;
int f(int n){
    if(n>x) return INT_MAX;
    if(n==x) return 0;
    if(dp[n]!=-1) return dp[n];
    int result=INT_MAX;
    for(int i=0;i<coins.size();i++){
        result = min(result,f(n+coins[i]));
    }
    if(result==INT_MAX) {
        return dp[n]=INT_MAX;
    }
    return dp[n]=1+result;
}
int main(){
    int n;
    cin>>n>>x;
    //n is the number of coin and x is desired sum
    coins.resize(n,0);
    dp.resize(x+1,-1);
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    if(f(0)==INT_MAX) cout<<-1<<endl;
    else cout<<f(0)<<endl;
}