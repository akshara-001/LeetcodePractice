class Solution {
public:
    unordered_map<long long, bool> memo;   

    bool solve(int i, int j, int diff, string& s1, string& s2) {
        if (i == s1.size() && j == s2.size()) {
            return (diff == 0);
        }

        long long key = ((long long)i * 41 + j) * 40001LL + (diff + 20000);
        auto it = memo.find(key);
        if (it != memo.end()) return it->second;

        bool pick = false;

        for (int len = 0; len < 3 && i + len < s1.size(); len++) {
            if (!isdigit(s1[i + len])) break;
            int num = stoi(s1.substr(i, len + 1));
            pick = pick || solve(i + len + 1, j, diff + num, s1, s2);
        }

        for (int len = 0; len < 3 && j + len < s2.size(); len++) {
            if (!isdigit(s2[j + len])) break;
            int num = stoi(s2.substr(j, len + 1));
            pick = pick || solve(i, j + len + 1, diff - num, s1, s2);
        }

        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
            pick = pick || solve(i + 1, j + 1, diff, s1, s2);
        }

        if (isalpha(s2[j])) {
            if (diff > 0) {
                pick = pick || solve(i, j + 1, diff - 1, s1, s2);
            }
        }

        if (isalpha(s1[i])) {
            if (diff < 0) {
                pick = pick || solve(i + 1, j, diff + 1, s1, s2);
            }
        }

        return memo[key] = pick;   
    }

    bool possiblyEquals(string s1, string s2) {
        memo.clear();              
        return solve(0, 0, 0, s1, s2);
    }
};