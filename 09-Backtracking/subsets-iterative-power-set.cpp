// User's submitted iterative power set (Oct 2026).
// Method: duplicate each existing subset with the new character.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
 vector<string> powerSet(string& s){
  vector<string> res;
  res.push_back("");
  for(auto& c:s){
   int siz=res.size();
   for(int i=0;i<siz;i++){
    string curr=res[i]+c;
    res.push_back(curr);
   }
  }
  sort(res.begin(),res.end());
  return res;
 }
};
