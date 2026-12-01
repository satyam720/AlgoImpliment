// User's recursive subtree-sum counting algorithm (May 2026).
// GFG provides Node with data, left, right.
#include <bits/stdc++.h>
using namespace std;
struct Node { int data; Node *left,*right; };
class Solution {
public:
 int sum(Node* root,int x,int& res){
  if(!root) return 0;
  int lSum=sum(root->left,x,res);
  int rSum=sum(root->right,x,res);
  int tSum=root->data+lSum+rSum;
  if(tSum==x) res++;
  return tSum;
 }
 int countSubtrees(Node* root,int x){
  int res=0;
  sum(root,x,res);
  return res;
 }
};
