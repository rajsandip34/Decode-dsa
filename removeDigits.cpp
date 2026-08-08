#include <iostream>
#include <vector>
#include <climits>
using namespace std;
//problem LINK 
//https://cses.fi/problemset/result/18269083/
 vector<int> dp;
vector<int> Dig(int n){
    vector<int> v;
    
    while(n!=0){
        int dig = n%10;
        if(dig!=0) v.push_back(dig);
        n/=10;
    }
    return v;
}
int f(int n){
    if(n==0) return 0;
    if(n>=1 &&n<=9) return 1;
    vector<int>  v = Dig(n);
    if(dp[n]!=-1) return dp[n];
    int result=INT_MAX;
    for(int i=0;i<v.size();i++){
        result = min(result,f(n-v[i]));
    }
    return dp[n]=1+result;
}
int main(){
    dp.clear();
    int n;
    cin>>n;
    dp.resize(n+1,-1);
    cout<<f(n);
}
