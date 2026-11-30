class Solution {
unordered_map<string, vector<string>> lookup;

public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        vector<vector<string>> ret;

        for(string path : paths) {
            istringstream ss(path);
            string token;
            string directory;

            ss >> directory;

            while(ss >> token) {
                int idx = token.find("(");
                string file = token.substr(0, idx);
                string content = token.substr(idx+1, token.size()-idx-2);

                lookup[content].push_back(directory + "/" + file);
            }
        }

        for(auto& [k, v] : lookup) {
            if(v.size() < 2) continue;
            ret.push_back(v);
        }

        return ret;
    }
};