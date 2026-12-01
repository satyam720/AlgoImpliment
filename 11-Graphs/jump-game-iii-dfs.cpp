// User's corrected Jump Game III DFS state search.
// Recursion traverses index + arr[index] and index - arr[index].
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 bool solve(vector<int>& arr,int ind,vector<bool>& visited){
  if(ind<0||ind>=static_cast<int>(arr.size())||visited[ind]) return false;
  if(arr[ind]==0) return true;
  visited[ind]=true;
  return solve(arr,ind-arr[ind],visited)||solve(arr,ind+arr[ind],visited);
 }
 bool canReach(vector<int>& arr,int start){
  vector<bool> visited(arr.size(),false);
  return solve(arr,start,visited);
 }
};
