/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void preOrder(vector<int>adj[], vector<int>&isLeaf, TreeNode* root, int k){
        if(root == nullptr) return;
        if(!root->left && !root->right) isLeaf[root->val] = true;
        if(root->left){
            adj[root->val].push_back(root->left->val);
            adj[root->left->val].push_back(root->val);
            preOrder(adj,isLeaf, root->left, k);
        }
        if(root->right){
            adj[root->val].push_back(root->right->val);
            adj[root->right->val].push_back(root->val);
            preOrder(adj,isLeaf, root->right, k);
        }
    }
    int shortLeaf(int t, vector<int>&isLeaf, vector<int>adj[]){
        if(isLeaf[t]) return t;
        queue<pair<int,int>>q;
        q.push({0,t});
        int minD = INT_MAX;
        vector<int>visited(10001,0);
        visited[t] = true;
        int shortNode = t;
        while(!q.empty()){
            pair<int,int> p = q.front();
            q.pop();
            int d = p.first;
            int n = p.second;

            for(auto node : adj[n]){
                if(visited[node]) continue;
                q.push({d+1, node});
                visited[node] = true;
 
                if(isLeaf[node] && minD > d + 1){
                    minD = min(minD, d+1);
                    shortNode = node;
                }
            }
        } 
        return shortNode;
    }
    int findClosestLeaf(TreeNode* root, int k) {
        vector<int>adj[1001];
        vector<int>isLeaf(1001, false);
        preOrder(adj,isLeaf,root,k);
        return shortLeaf(k,isLeaf,adj);
    }
};