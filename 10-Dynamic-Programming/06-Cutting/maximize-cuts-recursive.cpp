// User's recursive Maximize Cuts solution (Nov 2026).
// Baseline only: exponential time, no memoization yet.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 int solve(int n,int x,int y,int z){
  if(n==0) return 0;
  if(n<0) return -1;
  int takeX=solve(n-x,x,y,z);
  int takeY=solve(n-y,x,y,z);
  int takeZ=solve(n-z,x,y,z);
  int take=max({takeX,takeY,takeZ});
  if(take==-1) return -1;
  return 1+take;
 }
 int maximizeCuts(int n,int x,int y,int z){
  int res=solve(n,x,y,z);
  return max(res,0);
 }
};
