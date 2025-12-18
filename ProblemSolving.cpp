#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;


struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class SolutionInOrder {
public:
    void helper(TreeNode* root, vector<int>& v1) {
        if (root) {
            helper(root->left, v1);
            v1.push_back(root->val);
            helper(root->right, v1);
        }
    }

    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> v1;
        helper(root, v1);
        return v1;
    }
};

class SolutionPreOrder {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> v1;
        if (!root) return {};

        stack<TreeNode*> s1;
        s1.push(root);
        TreeNode* current;
        while (!s1.empty()) {
            current = s1.top();
            s1.pop();
            v1.push_back(current->val);
            if (current->right) s1.push(current->right);
            if (current->left) s1.push(current->left);
        }

        return v1;
    }
};

class SolutionPostOrder {
public:
    void helper(TreeNode* root , vector<int> & v1) {
        if (root) {
           helper(root->left, v1);
           
           if (root->right) {
               helper(root->right,v1);
               v1.push_back(root->val);
           }
           else {
               v1.push_back(root->val);
           }
        }

    }
    vector<int> postorderTraversal(TreeNode* root) {
        if (!root) return {};
        vector<int> v1;
        helper(root, v1);
        return v1;
    }
};

int main()
{
    return 0;
}
