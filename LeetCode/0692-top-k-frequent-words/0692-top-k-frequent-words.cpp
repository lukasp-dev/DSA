class Solution {
public:
    int max_freq = -1;
    int sec_max_freq = -1;
    
    string max_str, sec_max_str;

    struct Node {
        Node* children[26];
        int count;

        Node(): children{}, count(0) {}
    };

    Node* root; 

    Solution() {
        root = new Node();
    }

    void add(const string& word) {
        Node* ptr = root;

        for(char c : word) {
            int idx = c - 'a';

            if(!ptr->children[idx]) {
                ptr->children[idx] = new Node();
            }
            ptr = ptr->children[idx];
        }

        ptr->count++;
    }

    void dfs(Node* node, string& str, vector<vector<string>>& buckets) {
        if(!node) return;
        int curr_count = node->count;

        if(curr_count) {
            buckets[curr_count].push_back(str);
        }

        for(int i=0; i<26; i++) {
            if(node->children[i]) {
                str.push_back('a' + i);
                dfs(node->children[i], str, buckets);
                str.pop_back();
            }
        }
    }

    vector<string> topKFrequent(vector<string>& words, int k) {
        
        for(string& word : words) {
            add(word);
        }

        vector<string> ret;
        vector<vector<string>> buckets(words.size() + 1);
        string str = "";
        dfs(root, str, buckets);

        for(int i = buckets.size()-1; i>0; i--){
            for (const string& word : buckets[i]) {
                ret.push_back(word);

                if(ret.size() == k) {
                    return ret;
                }
            }
        }

        return {};
    }
};