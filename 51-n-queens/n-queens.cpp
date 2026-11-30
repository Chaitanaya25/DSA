class Solution {
public:
    vector<vector<string>> res;
    vector<int> c, d1, d2;
    vector<string> bd;

    void go(int r, int n) {
        if (r == n) { res.push_back(bd); return; }
        for (int j = 0; j < n; j++) {
            if (c[j] || d1[r + j] || d2[r - j + n - 1]) continue;
            c[j] = d1[r + j] = d2[r - j + n - 1] = 1;
            bd[r][j] = 'Q';
            go(r + 1, n);
            bd[r][j] = '.';
            c[j] = d1[r + j] = d2[r - j + n - 1] = 0;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        c.assign(n, 0);
        d1.assign(2 * n, 0);
        d2.assign(2 * n, 0);
        bd.assign(n, string(n, '.'));
        go(0, n);
        return res;
    }
};