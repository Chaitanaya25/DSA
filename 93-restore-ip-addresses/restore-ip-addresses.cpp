class Solution {
public:
    vector<string> out;

    void dfs(string &s, int p, int parts, string cur) {
        int n = s.size();
        if (parts == 4) {
            if (p == n) {
                cur.pop_back();
                out.push_back(cur);
            }
            return;
        }
        int val = 0;
        for (int k = 0; k < 3 && p + k < n; k++) {
            val = val * 10 + (s[p + k] - '0');
            if (val > 255) break;
            if (k > 0 && s[p] == '0') break;
            dfs(s, p + k + 1, parts + 1, cur + s.substr(p, k + 1) + ".");
        }
    }

    vector<string> restoreIpAddresses(string s) {
        dfs(s, 0, 0, "");
        return out;
    }
};