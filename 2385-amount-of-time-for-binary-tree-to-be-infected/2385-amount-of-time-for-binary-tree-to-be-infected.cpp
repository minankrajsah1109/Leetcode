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
    // making the global variable of first
    TreeNode* first = NULL;
    // Step 2 :- marking the parent node of the nodes
    void markParent(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent){
        if(root == NULL) return;
        if(root->left != NULL) parent[root->left] = root;
        if(root->right != NULL) parent[root->right] = root;

        markParent(root->left, parent);
        markParent(root->right, parent);
    }
    // Step 1 :- finding the node with given value 'start'.
    void find(TreeNode* root, int start){
        if(root == NULL) return;
        if(root->val == start){
            first = root;
            return;
        } 
        find(root->left, start);
        find(root->right, start);
    }
    int amountOfTime(TreeNode* root, int start) {
        find(root, start);
        unordered_map<TreeNode* , TreeNode*> parent;
        markParent(root, parent);
        unordered_set<TreeNode*> isInfected;
        isInfected.insert(first);
        queue<pair<TreeNode*, int>> q;
        q.push({first, 0});

        int maxMinutes = 0;
        // aab bfs chalega
        while(q.size() > 0){
            pair<TreeNode*, int> p = q.front();
            q.pop();
            int level = p.second;
            TreeNode* temp = p.first;
            maxMinutes = max(maxMinutes, level);
            if(temp->left != NULL){
                if(isInfected.find(temp->left) == isInfected.end()){  // temp->left nhi mila infected set me
                    q.push({temp->left, level+1});
                    isInfected.insert(temp->left);
                }
            }
            if(temp->right != NULL){
                if(isInfected.find(temp->right) == isInfected.end()){  // temp->right nhi mila infected set m
                    q.push({temp->right, level+1});
                    isInfected.insert(temp->right);
                }
            }
            if(parent.find(temp) != parent.end()){
                if(isInfected.find(parent[temp]) == isInfected.end()){
                    q.push({parent[temp], level+1});
                    isInfected.insert(parent[temp]);
                }
            }
        }
        return maxMinutes;
    }
};