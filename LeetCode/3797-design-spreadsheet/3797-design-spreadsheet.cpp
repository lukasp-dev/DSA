class Spreadsheet {
    unordered_map<string, int> spreadsheet;

public:
    Spreadsheet(int rows) {}

    void setCell(string cell, int value) {
        spreadsheet[cell] = value;
    }

    void resetCell(string cell) {
        spreadsheet.erase(cell);
    }

    int decodeValue(string cell) {
        if (cell.empty()) return 0;

        if (isalpha(static_cast<unsigned char>(cell[0]))) {
            auto it = spreadsheet.find(cell);
            return it == spreadsheet.end() ? 0 : it->second;
        }

        return stoi(cell);
    }

    int getValue(string formula) {
        size_t split_idx = formula.find('+');
        string left = formula.substr(1, split_idx - 1);
        string right = formula.substr(split_idx + 1);

        return decodeValue(left) + decodeValue(right);
    }
};