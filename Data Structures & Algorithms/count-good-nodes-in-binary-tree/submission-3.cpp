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
private:
void dfs(TreeNode* root,int maxSum,int& countNodes)
{   
    if(root==nullptr)
     {
        return;
     }
     
   
    int valCurr=root->val;
    if(maxSum<=valCurr)
    {
        maxSum=valCurr;
        countNodes++;
    }

     
     //maxSum
     if(root->left)
     {  
        dfs(root->left,maxSum,countNodes);

     }

     if(root->right)
     {  
        dfs(root->right,maxSum,countNodes);

     }
     
}

public:
    int goodNodes(TreeNode* root) {
        //i need to reach down and while coming recursivelt look for the nodes where we don;y see a larger value than the profucnt
    if(!root)
    {
        return 0;
    }
    //no i have checked it
    //dfs or bfs
    //i will use dfs
    int goodNodes=0;
    //this function would return goodNodes till this node
    
    //as i want to keep info coming up what i will do is let this 
    dfs(root,INT_MIN,goodNodes);

return goodNodes;
    }
};
