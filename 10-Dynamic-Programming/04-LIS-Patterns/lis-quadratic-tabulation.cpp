// User's verified O(n^2) LIS logic, with reconstructed wrapper.
// Added empty-vector guard.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 int lis(vector<int>& arr){
  int n=arr.size();
  if(n==0) return 0;
  vector<int> dp(n,1);
  for(int i=1;i<n;i++)for(int j=0;j<i;j++)
   if(arr[i]>arr[j]&&dp[i]<1+dp[j])dp[i]=1+dp[j];
  return *max_element(dp.begin(),dp.end());
 }
};
