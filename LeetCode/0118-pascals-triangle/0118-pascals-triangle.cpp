class Solution {
public:
    void dfs(vector<vector<int>>& vec, int currRow, int numRows) {
        if(currRow == numRows + 1) return;
        
        vector<int> new_vector(currRow, 1);
        for(int idx = 1; idx < currRow - 1; idx++){
            new_vector[idx] = vec[vec.size()-1][idx-1] + vec[vec.size()-1][idx];
        }
        
        vec.push_back(new_vector);
        dfs(vec, currRow+1, numRows);
    }


    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> vec = {{1}};
        // do something
        dfs(vec, 2, numRows);

        return vec;
    }
};