class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case: reached the end or found one of the target nodes
        if (root == nullptr || root == p || root == q) {
            return root;
        }

        // Search left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // If both sides return a node, p and q are in different subtrees -> root is LCA
        if (left != nullptr && right != nullptr) {
            return root;
        }

        // Otherwise, return whichever subtree found a target
        return (left != nullptr) ? left : right;
    }
};
