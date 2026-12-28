class Trie {
public:
    unordered_map<char, Trie*> hash;
    bool lastChar = false;
};


class WordDictionary {
public:
    Trie* root;

    WordDictionary() {
        root = new Trie();
    }
    
    void addWord(string word) {
        Trie* cur = root;
        for(char c : word){
            if(!cur->hash.count(c)){
                cur->hash[c] = new Trie();
            }
            cur = cur->hash[c];
        }
        cur->lastChar = true;
    }

    bool dfs(Trie* root, string& word, int idx){
        if(idx == word.size()){
            return root->lastChar;
        }

        if(word[idx] == '.'){
            bool res = false;
            for(auto& [ch, nx] : root->hash){
                res |= dfs(root->hash[ch], word, idx + 1);
            }
            return res;
        }

        if(root->hash.count(word[idx])){
            return dfs(root->hash[word[idx]], word, idx + 1);
        }
        return false;
    }
    
    bool search(string word) {
        Trie* cur = root;
        return dfs(cur, word, 0);
    }
};
