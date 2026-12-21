class Solution {
public:


    unordered_set<string> vis;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (vis.count(key)) return false;
        vis.insert(key);

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        int num = 0;

        for (int k = i; k < s1.size() &&
             k < i + 3 && isdigit(s1[k]); k++) {

            num = num * 10 + (s1[k] - '0');

            if (dfs(s1, s2, k + 1, j, diff + num))
                return true;
        }

        num = 0;

        for (int k = j; k < s2.size() &&
             k < j + 3 && isdigit(s2[k]); k++) {

            num = num * 10 + (s2[k] - '0');

            if (dfs(s1, s2, i, k + 1, diff - num))
                return true;
        }

        if (diff > 0 && j < s2.size() &&
            isalpha(s2[j])) {

            if (dfs(s1, s2, i, j + 1, diff - 1))
                return true;
        }

        if (diff < 0 && i < s1.size() &&
            isalpha(s1[i])) {

            if (dfs(s1, s2, i + 1, j, diff + 1))
                return true;
        }

        if (diff == 0 &&
            i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {

            if (dfs(s1, s2, i + 1, j + 1, 0))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        vis.clear();
        return dfs(s1, s2, 0, 0, 0);
    
   
    }
};