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

/**

코딩테스트에서는 **공백 기준이면 stringstream >>, 쉼표나 + 같은 한 글자 기준이면 getline()**을 쓰면 돼. 둘 다 std::string으로 토큰을 받아서 바로 처리하기 편해.

공백 기준 "apple   banana cherry" → "apple", "banana", "cherry"
istringstream ss(s);
string token;

while (ss >> token) {
    // token 처리
}

구분자 기준 "apple,banana,cherry" → "apple", "banana", "cherry"
istringstream ss(s);
string token;

while (getline(ss, token, ',')) {
    // token 처리
}

둘 다 <sstream>이 필요하고, 숫자만 들어오는 공백 구분 입력이면 int x; while (ss >> x)로 바로 읽으면 돼.

getline()에서 한 가지 기억할 점은 "a,,b,"를 나누면 ["a", "", "b"]가 나온다는 거야. 마지막 빈 토큰까지 필요하거나 입력이 커서 파싱이 병목이면 find()로 직접 나누면 돼.**/