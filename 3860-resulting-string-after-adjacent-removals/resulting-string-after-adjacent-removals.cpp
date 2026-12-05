class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string result = "";

        for(int i = 0; i < n; i++) {
            char ch = s[i];

            if(!result.empty() &&
               (abs(result.back() - ch) == 1 ||
                abs(result.back() - ch) == 25)) {

                result.pop_back();
            }
            else {
                result.push_back(ch);
            }
        }
        return result;
    }
};