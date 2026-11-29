class Spreadsheet {
vector<vector<int>> spreadsheet;

public:
    Spreadsheet(int rows): spreadsheet(rows, vector<int>(26, 0)) {

    }
    
    void setCell(string cell, int value) {
        int col = cell[0] - 'A';
        int row = stoi(cell.substr(1, cell.size()-1)) - 1;
        
        this->spreadsheet[row][col] = value;
    }
    
    void resetCell(string cell) {
        int col = cell[0] - 'A';
        int row = stoi(cell.substr(1, cell.size()-1)) - 1;

        this->spreadsheet[row][col] = 0;
    }

    int decodeValue(string cell) {
        if(cell.size() == 0) return 0;

        if(isalpha(static_cast<unsigned char>(cell[0]))){
            int col = cell[0] - 'A';
            int row = stoi(cell.substr(1, cell.size()-1)) - 1;

            return this->spreadsheet[row][col];
        }

        return stoi(cell);
    }
    
    int getValue(string formula) {
        int split_idx = formula.find('+');
        string left = formula.substr(1, split_idx);
        string right = formula.substr(split_idx+1, formula.size()-split_idx-1);

        return decodeValue(left) + decodeValue(right);
    }
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */