// User's monotonic deque algorithm (Sep 2026).
// Normalization: long long prefix sums to prevent overflow.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 int shortestSubarray(vector<int>& nums,int k){
  int n=nums.size();
  vector<long long> pre(n+1,0);
  for(int i=1;i<=n;i++) pre[i]=pre[i-1]+nums[i-1];
  deque<int> dq;
  int ans=INT_MAX;
  for(int end=0;end<=n;end++){
   while(!dq.empty()&&pre[end]-pre[dq.front()]>=k){
    ans=min(ans,end-dq.front());
    dq.pop_front();
   }
   while(!dq.empty()&&pre[end]<=pre[dq.back()]) dq.pop_back();
   dq.push_back(end);
  }
  return ans==INT_MAX?-1:ans;
 }
};
