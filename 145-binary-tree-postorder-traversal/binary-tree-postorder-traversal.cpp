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
/*    void postorder(TreeNode*root, vector<int>& ans){
            if(root == nullptr){
                return;
            }
            postorder(root->left, ans);
            
            postorder(root->right, ans);
            ans.push_back(root->val);
        }
 */

    vector<int> postorderTraversal(TreeNode* node) {
        // vector<int>ans;
        // postorder(root, ans);
        // return ans;
       
  /*  //using 2 stack

        stack<TreeNode*>s1,s2;
        vector<int>postOrder;
        if(node == nullptr) return postOrder;
       
        s1.push(node);
        while(!s1.empty()){
            node = s1.top();
            s1.pop();
            s2.push(node);
            if(node->left != nullptr){
                s1.push(node->left);
                }
            if(node->right) s1.push(node->right);
        }
        while(!s2.empty()){
            postOrder.push_back(s2.top()->val);
            s2.pop();
        }
        return postOrder;
*/
  
    //using 1 stack;
    vector<int>ans;
    stack<TreeNode*>st;
    if(node == nullptr) return ans;
    TreeNode *curr = node;
     while(!st.empty() || curr != nullptr){
    if(curr != nullptr){
        st.push(curr);
        curr = curr->left;
    }
    else{
        TreeNode* temp = st.top()->right;
        if(temp == nullptr){
            temp = st.top();
            st.pop();
            ans.push_back(temp->val);
        
        while(!st.empty() && temp == st.top()->right){
            temp = st.top();
            st.pop();
            ans.push_back(temp->val);
        }
       
    } else{
            curr = temp;
        }
    }
    }
return ans;
    }
};