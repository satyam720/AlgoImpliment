// User's Minimum Coins memoization solution (Nov 2026).
// Assumes coin denominations are positive. O(n*sum) time and memo space.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 vector<vector<int>> memo;
 int solve(vector<int>& coins,int sum,int n){
  if(sum==0) return 0;
  if(sum<0||n<=0) return INT_MAX;
  if(memo[n][sum]!=-1) return memo[n][sum];
  int take=solve(coins,sum-coins[n-1],n);
  if(take!=INT_MAX) take++;
  int skip=solve(coins,sum,n-1);
  return memo[n][sum]=min(take,skip);
 }
 int minCoins(vector<int>& coins,int sum){
  int n=coins.size();
  memo.assign(n+1,vector<int>(sum+1,-1));
  int res=solve(coins,sum,n);
  return res==INT_MAX?-1:res;
 }
};
