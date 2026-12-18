class Solution {
public:
    int ans = 0;

    void solve(int row, int n,
               unordered_set<int>& cols,
               unordered_set<int>& diag1,
               unordered_set<int>& diag2) {

        if (row == n) {
            ans++;
            return;
        }

        for (int col = 0; col < n; col++) {

            if (cols.count(col) ||
                diag1.count(row - col) ||
                diag2.count(row + col)) {
                continue;
            }

            cols.insert(col);
            diag1.insert(row - col);
            diag2.insert(row + col);

            solve(row + 1, n, cols, diag1, diag2);

            cols.erase(col);
            diag1.erase(row - col);
            diag2.erase(row + col);
        }
    }

    int totalNQueens(int n) {
        unordered_set<int> cols, diag1, diag2;

        solve(0, n, cols, diag1, diag2);

        return ans;
    }
};