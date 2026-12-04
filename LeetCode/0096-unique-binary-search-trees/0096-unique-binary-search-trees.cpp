class Solution {
public:
    int numTrees(int n) {
        if(n <= 1) return 1;

        int count = 0;

        for(int i=1; i<=n; i++) {
            int num_tree_left = numTrees(i - 1);
            int num_tree_right = numTrees(n - i);

            count += num_tree_left * num_tree_right;
        }

        return count;
    }
};