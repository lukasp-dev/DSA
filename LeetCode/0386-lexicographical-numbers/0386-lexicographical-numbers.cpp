class Solution {
public:
    struct Node {
        Node* children[10];
        bool isEnd;

        Node(): children{}, isEnd(false){}
    };

    void destroy(Node* node){
        if(!node) return;
        
        for(Node* child : node->children) {
            destroy(child);
        }

        delete node;
    }

    Node* root;

    Solution() {
        root = new Node();
    }

    void add(int i) {
        Node* ptr = root;
        string number = to_string(i);

        for(char num : number) {
            int idx = num - '0';

            if(!ptr->children[idx]){
                ptr->children[idx] = new Node();
            }

            ptr = ptr->children[idx];
        }

        ptr->isEnd = true;
    }

    void dfs(vector<int>& vec, Node* ptr, string& num) {
        if(!ptr) return;

        if(ptr->isEnd){
            vec.push_back(stoi(num));
        }

        for(int i=0; i<10; i++) {
            if(ptr->children[i]){
                num.push_back('0'+i);
                dfs(vec, ptr->children[i], num);
                num.pop_back();
            }
        }
    }

    vector<int> lexicalOrder(int n) {
        for(int i=1; i<=n; ++i) {
            add(i);
        }

        vector<int> vec;
        string num = "";
        dfs(vec, root, num);

        return vec;
    }
};