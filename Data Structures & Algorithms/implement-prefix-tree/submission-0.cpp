class Trie {
public:
    char val;
    vector<Trie*> next;

    Trie(){

    }

    Trie(char v){
        val = v;
    }

    void make(string& s, int idx){
        if(idx == s.size()){
            for(Trie* t : next){
                if(t->val == '#') return;
            }

        next.push_back(new Trie('#'));
        return;
    }

        for(Trie* t : next){
            if(t -> val == s[idx]){
                t -> make(s, idx + 1);
                return;
            }
        }
        Trie* nextNode = new Trie(s[idx]);
        next.push_back(nextNode);
        nextNode -> make(s, idx + 1);
    }

    bool check_word(string& s, int idx){
        if(idx == s.size()){
            for(Trie* t : next){
                if(t->val == '#'){
                    return true;
                }
            }
            return false;
        }

        for(Trie* nextNode : next){
            if(nextNode->val == s[idx]){
                return nextNode -> check_word(s, idx + 1);
            }
        }
        return false;
    }

    bool check_pre(string& s, int idx){
        if(s.size() == idx){
            return true;
        }

        for(Trie* nextNode : next){
            if(nextNode->val == s[idx]){
                return nextNode -> check_pre(s, idx + 1);
            }
        }
        return false;
    }
};


class PrefixTree {
public:
    PrefixTree() {
        
    }

    Trie* dummy = new Trie();
    
    void insert(string word) {
        Trie* root = dummy;
        root->make(word, 0);
    }
    
    bool search(string word) {
        Trie* root = dummy;
        return root->check_word(word, 0);
    }
    
    bool startsWith(string prefix) {
        Trie* root = dummy;
        return root->check_pre(prefix, 0);
    }
};
