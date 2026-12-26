class WordDictionary {
public:
    struct Node {
        Node* children[26];
        bool isEnd;

        Node(): children{}, isEnd(false){}
    };

    Node* root;

    void destroy(Node* node){
        if(!node) return;
        
        for(Node* child : node->children) {
            destroy(child);
        }

        delete node;
    }

    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* ptr = root;

        for(char c : word) {
            int idx = c - 'a';

            if(!ptr->children[idx]) {
                ptr->children[idx] = new Node();
            }

            ptr = ptr->children[idx];
        }
        ptr->isEnd = true;
    }
    
    bool dfs(const string& word, int depth, Node* ptr) {
        if(depth == word.size()) return ptr->isEnd;

        if(word[depth] != '.') {
            if(ptr->children[word[depth]-'a']) {
                return dfs(word, depth+1, ptr->children[word[depth]-'a']);
            }
        } else {
            for(Node* child : ptr->children) {
                if(child && dfs(word, depth+1, child)){
                    return true;
                }
            }
        }

        return false;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */