// https://www.naukri.com/code360/problems/number-of-ways_3755252?leftPanelTab=0&utm_source=youtube&utm_medium=affiliate&utm_campaign=Lovebabbar&leftPanelTabValue=SUBMISSION
#include <bits/stdc++.h> 
using namespace std;    
int solve(vector<int> &num, int tar,vector<int> &dp){

    if(tar==0)return 1;

    if(tar<0)return 0;


    if(dp[tar]!=-1)return dp[tar];
    
    int ans = 0;

    for(int i=0;i<num.size();i++){

        ans+=solve(num,tar-num[i],dp);

    }

dp[tar]=ans;

    return ans;



}


int solvetab(vector<int> &num, int tar){
 vector<int> dp(tar+1,0);
    
    dp[0]= 1;


    for(int j=1;j<=tar;j++){
    

    for(int i=0;i<num.size();i++){
             
        if(j-num[i]>=0)
        dp[j]+=dp[j-num[i]];
    }

    }
  return dp[tar];

}

int findWays(vector<int> &num, int tar)
{
    // Write your code here.
    // vector<int> dp(tar+1,-1);
    // return solve(num,tar,dp);
    return solvetab(num,tar);

}