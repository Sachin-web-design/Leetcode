
class Solution {
public:
    vector<string> createGrid(int m, int n, int k) {

        vector<string> grid(m, string(n, '#'));

        // Exactly 1 path
        if (k == 1) {
            for (int j = 0; j < n; j++)
                grid[0][j] = '.';

            for (int i = 1; i < m; i++)
                grid[i][n - 1] = '.';

            return grid;
        }

        int r, c;
        vector<string> pattern;

        // Exactly 2 paths
        if (k == 2) {
            if (m < 2 || n < 2)
                return {};

            r = 2;
            c = 2;
            pattern = {"..", ".."};
        }

        // Exactly 3 paths
        else if (k == 3) {
            if (m >= 2 && n >= 3) {
                r = 2;
                c = 3;
            }
            else if (m >= 3 && n >= 2) {
                r = 3;
                c = 2;
            }
            else {
                return {};
            }

            pattern.assign(r, string(c, '.'));
        }

        // Exactly 4 paths
        else {
            if (m >= 3 && n >= 3) {
                r = 3;
                c = 3;
                pattern = {"..#", "...", "#.."};
            }
            else if (m >= 2 && n >= 4) {
                r = 2;
                c = 4;
                pattern = {"....", "...."};
            }
            else if (m >= 4 && n >= 2) {
                r = 4;
                c = 2;
                pattern = {"..", "..", "..", ".."};
            }
            else {
                return {};
            }
        }

        // Copy pattern into grid
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                grid[i][j] = pattern[i][j];
            }
        }

        // Extend the path downward
        for (int i = r; i < m; i++) {
            grid[i][c - 1] = '.';
        }

        // Extend the path rightward
        for (int j = c; j < n; j++) {
            grid[m - 1][j] = '.';
        }

        return grid;
    }
};
