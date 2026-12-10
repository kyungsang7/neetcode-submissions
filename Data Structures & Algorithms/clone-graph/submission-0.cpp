/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cir(Node* node, unordered_map<int, Node*>& hash){
        Node* next = new Node(node->val);
        hash[node->val] = next;
        for(auto i : node->neighbors){
            if(hash.count(i->val)){
                next->neighbors.push_back(hash[i->val]);
            }else{
                next->neighbors.push_back(cir(i, hash));
            }
        }
        return next;
    }

    Node* cloneGraph(Node* node) {
        if(!node){
            return nullptr;
        }
        unordered_map<int, Node*> hash;
        return cir(node, hash);
    }
};
