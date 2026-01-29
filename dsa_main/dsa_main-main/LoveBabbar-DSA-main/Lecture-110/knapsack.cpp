#include <bits/stdc++.h> 
using namespace std;

int solve(vector<int> weight, vector<int> value, int index, int capacity,vector<vector<int>> &dp){
	if(index==0){
		if(capacity>=weight[index]){
		return value[index];
		}
		else
		return 0;
	}
	if(dp[index][capacity]!=-1)
	return dp[index][capacity];
	int include=0;
		if(capacity>=weight[index]){
		 include =value[index]+ solve(weight,value,index-1,capacity-weight[index],dp);
		}
	int exclude = solve(weight,value,index-1,capacity,dp);
	dp[index][capacity]=max(include,exclude);
	return dp[index][capacity];
}


int solvetab(vector<int> weight, vector<int> value,int n, int capacity){
	vector<vector<int>> dp(n,vector<int>(capacity+1,0));
	for(int i=weight[0];i<=capacity;i++){
		if(weight[0]<=i){
			dp[0][i]=value[0];
		}
		else{
			dp[0][i]=0;
		}
	}
		for(int index=1;index<n;index++){
		for(int w=0;w<=capacity;w++){
		int include=0;
		if(w>=weight[index]){
	     include =value[index]+dp[index-1][w-weight[index]];
		 }
	int exclude = dp[index-1][w];
	dp[index][w]=max(include,exclude);
			}
		}
	return dp[n-1][capacity];
}

int solve_space_op(vector<int> weight, vector<int> value,int n, int capacity){
	// vector<vector<int>> dp(n,vector<int>(capacity+1,0));
	vector<int> dp1(capacity+1,0);
	vector<int> dp2(capacity+1,0);

	for(int i=weight[0];i<=capacity;i++){

		if(weight[0]<=i){
			dp1[i]=value[0];
		}
		else{
			dp1[i]=0;
		}

	}
	
		for(int index=1;index<n;index++){

		for(int w=0;w<=capacity;w++){

		int include=0;
		if(w>=weight[index]){
	     include =value[index]+dp1[w-weight[index]];
		 }

	int exclude = dp1[w];

	dp2[w]=max(include,exclude);
			}
			dp1=dp2;
		}
	return dp1[capacity];
}
int solve_further_space_op(vector<int> weight, vector<int> value,int n, int capacity){
	// vector<vector<int>> dp(n,vector<int>(capacity+1,0));
	vector<int> dp(capacity+1,0);

	for(int i=weight[0];i<=capacity;i++){

		if(weight[0]<=i){
			dp[i]=value[0];
		}
		else{
			dp[i]=0;
		}

	}
	
		for(int index=1;index<n;index++){

		for(int w=capacity;w>=0;w--){

		int include=0;
		if(w>=weight[index]){
	     include =value[index]+dp[w-weight[index]];
		 }

	int exclude = dp[w];

	dp[w]=max(include,exclude);
			}
		}
	return dp[capacity];
}



int knapsack(vector<int> weight, vector<int> value, int n, int maxWeight) 
{
	// Write your code here
	// 1st recursion + dp array
	vector<vector<int>> dp(n,vector<int>(maxWeight+1,-1));
	return solve(weight,value,n-1,maxWeight,dp);
	// return solve_further_space_op(weight,value,n,maxWeight);
}