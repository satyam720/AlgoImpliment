// User's sliding-window queue implementation, Sep 2026.
#include <bits/stdc++.h>
using namespace std;
class RecentCounter {
public:
 queue<int> q;
 RecentCounter(){}
 int ping(int t){
  q.push(t);
  while(!q.empty()&&t-q.front()>3000) q.pop();
  return q.size();
 }
};
