// User's submitted Gas Station greedy solution.
// Running deficit resets possible starting index.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 int startStation(vector<int>& gas,vector<int>& cost){
  int totalGas=0,totalCost=0,availableGas=0;
  int n=gas.size(),start=0;
  for(int i=0;i<n;i++){
   int diff=gas[i]+availableGas-cost[i];
   availableGas=diff;
   totalGas+=gas[i];
   totalCost+=cost[i];
   if(diff<0){availableGas=0;start=i+1;}
  }
  if(totalGas<totalCost) return -1;
  return start;
 }
};
