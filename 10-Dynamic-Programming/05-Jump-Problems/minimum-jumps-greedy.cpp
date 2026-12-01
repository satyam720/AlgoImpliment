// Greedy minimum jumps, reconstructed from the user's corrected range logic.
// Time O(n); space O(1). Assumes nonnegative jump lengths.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 int minJumps(vector<int>& arr) {
  int n=arr.size();
  if(n<=1) return 0;
  int currEnd=0,farthest=0,jumps=0;
  for(int i=0;i<n-1;i++){
   farthest=max(farthest,i+arr[i]);
   if(i==currEnd){
    if(farthest==currEnd) return -1;
    ++jumps;currEnd=farthest;
   }
  }
  return jumps;
 }
};
