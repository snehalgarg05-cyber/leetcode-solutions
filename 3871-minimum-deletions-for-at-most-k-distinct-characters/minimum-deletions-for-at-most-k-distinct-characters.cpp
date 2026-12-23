class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        unordered_map<char, int> mp;

        for(int i = 0; i < n; i++){
            mp[s[i]]++;
        }

        int ans = 0;

        while(mp.size() > k){
            int count = INT_MAX;
            char ch;

            for(auto m : mp){
                if(m.second < count){
                    count = m.second;
                    ch = m.first;
                }
            }

            ans += count;
            mp.erase(ch);
        }

        return ans;
    }
};