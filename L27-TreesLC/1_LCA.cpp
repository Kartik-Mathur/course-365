#define node TreeNode
class Solution {
public:
    node* lowestCommonAncestor(node* root, node* p, node* q) {
        if(root == NULL){
        	return NULL;
        }
        // root ke liye meine kaam kar diya
        if(root == p or root == q){
        	return root;
        }

        // LST ka kaam kara
        node* l = lowestCommonAncestor(root->left, p, q);
        node* r = lowestCommonAncestor(root->right, p, q);
        if(l != NULL and r!=NULL){
        	return root;
        }

        if(l != NULL) return l;
        return r;
    }
};