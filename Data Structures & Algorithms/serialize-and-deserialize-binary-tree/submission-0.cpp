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

class Codec {
public:
    void makeIncode(string& incode, TreeNode* root){
        if(root == nullptr){
            incode += "N,";
            return;
        }
        incode += to_string(root->val) + ",";
        makeIncode(incode, root->left);
        makeIncode(incode, root->right);
    }

    TreeNode* decode(int& idx, vector<string>& inorder){
        if(inorder[idx] == "N"){
            idx++;
            return nullptr;
        }

        TreeNode* node = new TreeNode(stoi(inorder[idx]));
        idx++;
        node->left = decode(idx, inorder);
        node->right = decode(idx, inorder);

        return node;
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string incode = "";
        makeIncode(incode, root);
        return incode;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> inorder;
        stringstream ss(data);
        string word;

        while(getline(ss, word, ',')){
            inorder.push_back(word);
        }
        
        int idx = 0;
        return decode(idx, inorder);

    }
};
